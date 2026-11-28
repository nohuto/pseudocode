/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x18017DFC0
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180179628 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18017AA64 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        enum _SIGDN a3,
        unsigned __int16 **a4,
        struct IShellItem **a5)
{
  HRESULT v7; // ebx
  void *v8; // rbx
  struct IShellItem *v9; // rax
  struct IShellItem *v11; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppvOut = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v8 = ppvOut;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
    v7 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v8 + 32LL))(
           v8,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))v11->lpVtbl->GetDisplayName)(
             v11,
             2147647488LL,
             a4);
      if ( v7 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a5 = v9;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
