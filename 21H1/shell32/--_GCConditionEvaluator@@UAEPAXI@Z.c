/*
 * XREFs of ??_GCConditionEvaluator@@UAEPAXI@Z @ 0x69A5C730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CConditionEvaluator@@UAE@XZ @ 0x69A5C4C1 (--1CConditionEvaluator@@UAE@XZ.c)
 */

CConditionEvaluator *__thiscall CConditionEvaluator::`scalar deleting destructor'(CConditionEvaluator *this, char a2)
{
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
