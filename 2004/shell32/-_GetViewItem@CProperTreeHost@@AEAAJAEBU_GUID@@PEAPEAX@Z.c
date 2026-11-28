/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088834
 * Callers:
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x180082690 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180087730 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800885DC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180045EB4 (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, GUID *, struct IShellItem **); // rdi
  int updated; // eax
  CProperTreeHost *v10; // rcx
  __int64 v12; // rdx
  struct IShellItem *v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         this[56],
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66F,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5,
      (int)v13);
    goto LABEL_7;
  }
  v13 = 0LL;
  v7 = ppvOut;
  v8 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  updated = v8(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
  v6 = updated;
  if ( updated < 0 )
  {
    v12 = 1649LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)updated,
      (int)v13);
    goto LABEL_6;
  }
  updated = CProperTreeHost::UpdateShellItemAppContext(v10, v13);
  v6 = updated;
  if ( updated < 0 )
  {
    v12 = 1651LL;
    goto LABEL_12;
  }
  updated = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v13->lpVtbl->QueryInterface)(
              v13,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              a3);
  v6 = updated;
  if ( updated < 0 )
  {
    v12 = 1653LL;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
