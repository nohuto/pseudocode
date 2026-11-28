/*
 * XREFs of ??_ECTaskConditionBase@@MEAAPEAXI@Z @ 0x18029B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CTaskConditionBase *__fastcall CTaskConditionBase::`vector deleting destructor'(CTaskConditionBase *this, char a2)
{
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
