/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180323784
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18031EE50 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x180321180 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::s_CreateInstance(
        struct CBitBucket *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _ITEMID_CHILD **v7; // rax
  struct _ITEMID_CHILD **v8; // rbx
  __int64 v9; // rdx
  HRESULT v10; // edi

  v7 = (struct _ITEMID_CHILD **)operator new(0x28uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    v7[1] = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v7[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = SHILCloneFirst(a2, v8 + 4);
    if ( v10 >= 0 )
      v10 = QISearch(v8, &stru_1805AD610, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
    CBitBucketPropertyStore::Release((CBitBucketPropertyStore *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
