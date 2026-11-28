/*
 * XREFs of ??_GCMVQueryEnumString@@EEAAPEAXI@Z @ 0x1802FBA70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CMVQueryEnumString *__fastcall CMVQueryEnumString::`scalar deleting destructor'(CMVQueryEnumString *this, char a2)
{
  *(_QWORD *)this = &CMVQueryEnumString::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IItemCollection>((__int64 *)this + 6);
  *(_QWORD *)this = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
