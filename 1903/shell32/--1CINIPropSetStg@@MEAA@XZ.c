/*
 * XREFs of ??1CINIPropSetStg@@MEAA@XZ @ 0x180385310
 * Callers:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x1803853D0 (--_GCINIPropSetStg@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CINIPropSetStg::~CINIPropSetStg(CINIPropSetStg *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CINIPropSetStg::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 1) = &CINIPropSetStg::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 2) = &CINIPropSetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 3) = &CINIPropSetStg::`vftable'{for `IPersistPropertyBag'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 6));
  v2 = (HKEY)*((_QWORD *)this + 5);
  if ( v2 )
    RegCloseKey(v2);
}
