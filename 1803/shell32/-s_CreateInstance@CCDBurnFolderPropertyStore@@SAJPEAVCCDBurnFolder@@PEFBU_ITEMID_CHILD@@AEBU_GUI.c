/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C4C78
 * Callers:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3C00 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C3D10 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1802C4400 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v8; // edi
  struct _ITEMID_CHILD **v9; // rax
  struct _ITEMID_CHILD **v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (struct _ITEMID_CHILD **)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = (struct _ITEMID_CHILD *)&CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
    v9[1] = (struct _ITEMID_CHILD *)&CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v9[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = SHILCloneFirst(a2, v10 + 4);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_180506E10, a3, a4);
    CCDBurnFolderPropertyStore::Release((CCDBurnFolderPropertyStore *)v10);
  }
  return (unsigned int)v8;
}
