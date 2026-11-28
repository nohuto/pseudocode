/*
 * XREFs of ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180463634
 * Callers:
 *     ?GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180461AA0 (-GetRealLocations@CHomeGroupUserGroupedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804637AC (-_ConvertItem@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@H.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x180463918 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800A1870 (SHCreateItemWithParent.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800A1FA8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800BEF54 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801AABD0 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801CB704 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x1804604C4 (BindCtx_RegisterFolderEnumMode_0.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_ConvertIDListType(
        CHomeGroupUserGroupedFolder *this,
        int a2,
        const struct _GUID *a3,
        void **a4)
{
  int ParentAndChildIDListFromItem; // ebx
  ITEMIDLIST *v7; // rdi
  const struct _HIDDENITEMID *v8; // rax
  unsigned int *ppvItem; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h] BYREF
  struct IBindCtx *v14; // [rsp+58h] [rbp-28h] BYREF
  struct IBindCtx *v15; // [rsp+60h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  ParentAndChildIDListFromItem = -2147467259;
  if ( *((_DWORD *)this + 36) != a2 )
  {
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16),
                                     (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                     &psfParent,
                                     (LPVOID *)&v16);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = GetRelativeNameAndParseBindCtxFromFolder(
                                       psfParent,
                                       (const ITEMIDLIST *)v16,
                                       (char **)&pv,
                                       &v15);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = BindCtx_RegisterFolderEnumMode_0((__int64)v15, a2, &v14);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = ParseDisplayNameChild(
                                           psfParent,
                                           0LL,
                                           v14,
                                           (const unsigned __int16 *)pv,
                                           ppvItem,
                                           (struct _ITEMID_CHILD **)&pidl);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            v7 = (ITEMIDLIST *)pidl;
            v8 = ILFindHiddenIDOn(pidl, -1091633127);
            if ( v8 )
              *((_DWORD *)v8 + 1) = -1091633152;
            ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                             0LL,
                                             psfParent,
                                             v7,
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             a4);
            CoTaskMemFree(v7);
          }
          ((void (__fastcall *)(struct IBindCtx *))v14->lpVtbl->Release)(v14);
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IBindCtx *))v15->lpVtbl->Release)(v15);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      CoTaskMemFree(v16);
    }
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
