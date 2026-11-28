/*
 * XREFs of ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x180007490
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CTaskCondition *__fastcall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, __int64 a2)
{
  char v3; // bl

  *(_QWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  v3 = a2;
  *((_QWORD *)this + 2) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IUpdatableItemSet>((char *)this + 32, a2);
  *(_QWORD *)this = &CTaskConditionBase::`vftable';
  if ( (v3 & 1) != 0 )
    operator delete(this, 0x30uLL);
  return this;
}
