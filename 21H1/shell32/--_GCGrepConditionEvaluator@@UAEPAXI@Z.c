/*
 * XREFs of ??_GCGrepConditionEvaluator@@UAEPAXI@Z @ 0x69A5C7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CGrepConditionEvaluator@@UAE@XZ @ 0x69A5C5A8 (--1CGrepConditionEvaluator@@UAE@XZ.c)
 */

CGrepConditionEvaluator *__thiscall CGrepConditionEvaluator::`scalar deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  CGrepConditionEvaluator::~CGrepConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
