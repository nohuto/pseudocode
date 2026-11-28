/*
 * XREFs of ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BEA6C
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006AFF0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x1800B6710 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800BFCE4 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1800BEB7C (-UpdateShellItemAppContext@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  int updated; // eax
  CProperTreeHost *v9; // rcx
  __int64 v11; // rdx
  struct IShellItem *v12; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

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
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_7;
  }
  v12 = 0LL;
  v7 = ppvOut;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  updated = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v7 + 32LL))(
              v7,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v12);
  v6 = updated;
  if ( updated < 0 )
  {
    v11 = 1649LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_6;
  }
  updated = CProperTreeHost::UpdateShellItemAppContext(v9, v12);
  v6 = updated;
  if ( updated < 0 )
  {
    v11 = 1651LL;
    goto LABEL_12;
  }
  updated = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v12->lpVtbl->QueryInterface)(
              v12,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              a3);
  v6 = updated;
  if ( updated < 0 )
  {
    v11 = 1653LL;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
