/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F244
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18006F44C (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006F6A0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18006FB00 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800700D0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18006F778 (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5700 (-GetCurrentItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  CExplorerBrowser *v7; // rbx
  __int64 (__fastcall *v8)(CExplorerBrowser *__hidden, const struct _GUID *, void **); // rax
  int CurrentItem; // eax
  CProperTreeHost *v10; // rcx
  int updated; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  struct IShellItem *v15; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
  v5 = IUnknown_QueryService(
         this[55],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x654,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  v15 = 0LL;
  v7 = (CExplorerBrowser *)ppvOut;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
  v8 = *(__int64 (__fastcall **)(CExplorerBrowser *__hidden, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
  if ( v8 == CExplorerBrowser::GetCurrentItem )
    CurrentItem = CExplorerBrowser::GetCurrentItem(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v15);
  else
    CurrentItem = v8(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v15);
  v6 = CurrentItem;
  if ( CurrentItem < 0 )
  {
    v13 = (unsigned int)CurrentItem;
    v14 = 1622LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v13);
    goto LABEL_8;
  }
  updated = CProperTreeHost::UpdateShellItemAppContext(v10, v15);
  v6 = updated;
  if ( updated < 0 )
  {
    v14 = 1624LL;
LABEL_15:
    v13 = (unsigned int)updated;
    goto LABEL_16;
  }
  updated = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v15->lpVtbl->QueryInterface)(
              v15,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              a3);
  v6 = updated;
  if ( updated < 0 )
  {
    v14 = 1626LL;
    goto LABEL_15;
  }
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&ppvOut);
  return v6;
}
