/*
 * XREFs of ??_ECTaskConditionCombiner@@MAEPAXI@Z @ 0x69AF81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTaskConditionCombiner@@MAE@XZ @ 0x69AF812B (--1CTaskConditionCombiner@@MAE@XZ.c)
 */

CTaskConditionCombiner *__thiscall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  CTaskConditionCombiner::~CTaskConditionCombiner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
