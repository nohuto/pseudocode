/*
 * XREFs of ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x1802C4460
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C4D34 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1802C307C (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Release(CCDBurnFolderPropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
