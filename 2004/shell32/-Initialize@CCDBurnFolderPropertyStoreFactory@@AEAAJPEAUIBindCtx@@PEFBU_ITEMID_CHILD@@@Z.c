/*
 * XREFs of ?Initialize@CCDBurnFolderPropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x18035A9AC
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18035B768 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18009D8CC (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18035F020 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::Initialize(
        CCDBurnFolderPropertyStoreFactory *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax
  CMergedFolder *v6; // rcx
  const struct _ITEMIDLIST_RELATIVE *v7; // rdx

  result = SHILCloneFirst(a3, (struct _ITEMID_CHILD **)this + 2);
  if ( (int)result >= 0 )
  {
    v6 = (CMergedFolder *)*((_QWORD *)this + 3);
    v7 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 4) = 0LL;
    return CMergedFolder::BindToObject(v6, v7, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, (void **)this + 4);
  }
  return result;
}
