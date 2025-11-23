# version fixed by LLM

PATHU = unity/src/
PATHSPRINTF = ../ft_printf/
PATHT = test/
PATHB = build/
PATHD = build/depends/
PATHO = build/objs/
PATHR = build/results/

TARGET_EXTENSION = out
MKDIR = mkdir -p
CLEANUP = rm -f

SRCT = $(wildcard $(PATHT)Test*.c)

COMPILE = cc -c
LINK = cc
DEPEND = cc -MM -MG -MF
CFLAGS = -I. -I$(PATHU) -I$(PATHSPRINTF) -DTEST

RESULTS = $(patsubst $(PATHT)Test%.c,$(PATHR)Test%.txt,$(SRCT))
BUILD_PATHS = $(PATHB) $(PATHD) $(PATHO) $(PATHR)

test: $(BUILD_PATHS) $(RESULTS)
	@echo "-----------------------\nIGNORES:"
	@grep -s IGNORE $(PATHR)*.txt || true
	@echo "-----------------------\nFAILURES:"
	@grep -s FAIL $(PATHR)*.txt || true
	@echo "\nDONE"

$(PATHR)Test%.txt: $(PATHB)Test%.$(TARGET_EXTENSION)
	-./$< > $@ 2>&1

$(PATHB)Test%.$(TARGET_EXTENSION): $(PATHO)Test%.o $(PATHO)unity.o $(PATHO)ft_printf.o
	$(LINK) -o $@ $^

$(PATHO)%.o: $(PATHT)%.c
	$(COMPILE) $(CFLAGS) $< -o $@

$(PATHO)%.o: $(PATHSPRINTF)%.c
	$(COMPILE) $(CFLAGS) $< -o $@

$(PATHO)%.o: $(PATHU)%.c $(PATHU)%.h
	$(COMPILE) $(CFLAGS) $< -o $@

$(PATHD)%.d: $(PATHT)%.c
	$(DEPEND) $@ $<

$(BUILD_PATHS):
	$(MKDIR) $@

.PRECIOUS: $(PATHB)Test%.$(TARGET_EXTENSION)
.PRECIOUS: $(PATHD)%.d
.PRECIOUS: $(PATHO)%.o
.PRECIOUS: $(PATHR)%.txt

clean:
	$(CLEANUP) $(PATHO)*.o
	$(CLEANUP) $(PATHB)*.$(TARGET_EXTENSION)
	$(CLEANUP) $(PATHR)*.txt

.PHONY: clean test