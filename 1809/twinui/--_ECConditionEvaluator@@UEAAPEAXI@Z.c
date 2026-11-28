/*
 * XREFs of ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x1802F3450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F2DA0 (--1CConditionEvaluator@@UEAA@XZ.c)
 */

CConditionEvaluator *__fastcall CConditionEvaluator::`vector deleting destructor'(CConditionEvaluator *this, char a2)
{
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
