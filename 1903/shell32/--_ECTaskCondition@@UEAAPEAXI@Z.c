/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180012DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IUpdatableItemSet>((char *)this + 32);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
