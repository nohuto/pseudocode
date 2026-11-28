/*
 * XREFs of ??1CINIPropStg@@MEAA@XZ @ 0x18031CBA4
 * Callers:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x18031CC20 (--_GCINIPropStg@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x18031D740 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 */

void __fastcall CINIPropStg::~CINIPropStg(CINIPropStg *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CINIPropStg::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  CINIPropSetStg::Release(*((CINIPropSetStg **)this + 2));
  v2 = (HKEY)*((_QWORD *)this + 18);
  if ( v2 )
    RegCloseKey(v2);
}
