/*
 * XREFs of ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E2BB0
 * Callers:
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x1800E24C0 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F65B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F73DC (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F7E68 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EFD00 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x1800E2C58 (-GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPL_GetCategoryOfPage(LPCITEMIDLIST pidl, enum tagCPCAT *a2)
{
  HRESULT v3; // ebx
  struct _ITEMID_CHILD *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder2 *v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)a2 = -1;
  v3 = SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         (void **)&v6,
         (LPCITEMIDLIST *)&v5);
  if ( v3 >= 0 )
  {
    if ( GetUInt32Property(v6, v5, &PKEY_ControlPanel_Category, &v7) >= 0 )
    {
      if ( v7 >= 0xC )
      {
        v3 = -2147467259;
      }
      else
      {
        *(_DWORD *)a2 = v7;
        v3 = 0;
      }
    }
    else
    {
      v3 = 1;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v3;
}
