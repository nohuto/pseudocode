/*
 * XREFs of ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x1801A2790
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1801A2578 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 */

CGrepConditionEvaluator *__fastcall CGrepConditionEvaluator::`vector deleting destructor'(
        CGrepConditionEvaluator *this,
        char a2)
{
  CGrepConditionEvaluator::~CGrepConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
