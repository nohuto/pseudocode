/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x180370060
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18036F8F0 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18003F0A0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  unsigned __int32 v2; // edi
  CRecycleBinManager *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    v3 = (CRecycleBinManager *)*((_QWORD *)this + 2);
    *((_DWORD *)this + 7) = 0;
    CRecycleBinManager::Release(v3);
    operator delete(this);
  }
  return v2;
}
