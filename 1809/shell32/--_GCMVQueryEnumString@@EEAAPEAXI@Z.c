/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x1802F4FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellView>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
