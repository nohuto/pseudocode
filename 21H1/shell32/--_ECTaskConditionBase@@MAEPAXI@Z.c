/*
 * XREFs of ??_ECTaskConditionBase@@MAEPAXI@Z @ 0x69AF8170
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTaskConditionBase *__thiscall CTaskConditionBase::`vector deleting destructor'(CTaskConditionBase *this, char a2)
{
  *(_DWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
