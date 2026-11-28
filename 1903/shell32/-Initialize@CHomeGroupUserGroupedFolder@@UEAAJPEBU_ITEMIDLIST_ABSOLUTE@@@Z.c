/*
 * XREFs of ?Initialize@CHomeGroupUserGroupedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180462CF0
 * Callers:
 *     ?InitializeEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180462D60 (-InitializeEx@CHomeGroupUserGroupedFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PER.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008E6CC (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

HRESULT __fastcall CHomeGroupUserGroupedFolder::Initialize(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _ITEMIDLIST_RELATIVE **v2; // rdi
  HRESULT result; // eax

  v2 = (struct _ITEMIDLIST_RELATIVE **)((char *)this + 104);
  CoTaskMemFree(*((LPVOID *)this + 13));
  result = SHILClone(a2, v2);
  if ( result >= 0 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
    return SHCreateItemFromIDList((LPCITEMIDLIST)*v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 14);
  }
  return result;
}
