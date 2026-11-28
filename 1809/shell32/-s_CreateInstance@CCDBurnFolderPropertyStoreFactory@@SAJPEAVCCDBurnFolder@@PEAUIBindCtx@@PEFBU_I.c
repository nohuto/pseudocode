/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180322764
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180320F50 (-BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x18032196C (-Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x180321E20 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
        struct CCDBurnFolder *a1,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CCDBurnFolderPropertyStoreFactory *v9; // rax
  CCDBurnFolderPropertyStoreFactory *v10; // rbx
  int v11; // edi

  *ppv = 0LL;
  v9 = (CCDBurnFolderPropertyStoreFactory *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *(_QWORD *)v9 = &CCDBurnFolderPropertyStoreFactory::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 3) = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CCDBurnFolderPropertyStoreFactory::Initialize(v10, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a4, ppv);
    CCDBurnFolderPropertyStoreFactory::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
