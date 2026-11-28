/*
 * XREFs of ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x1801E59F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801E56E4 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::`vector deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  CGrepConditionEvaluator::~CGrepConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
