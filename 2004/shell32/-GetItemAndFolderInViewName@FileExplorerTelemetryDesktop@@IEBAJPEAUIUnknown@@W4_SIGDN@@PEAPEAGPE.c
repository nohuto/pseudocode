/*
 * XREFs of ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x1801100BC
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18010F480 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801E31C0 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        struct IShellItem **a5)
{
  HRESULT v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, struct IShellItem **); // rdi
  struct IShellItem *v11; // rax
  struct IShellItem *v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    v9 = ppvOut;
    v10 = *(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    v8 = v10(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))v13->lpVtbl->GetDisplayName)(
             v13,
             a3,
             a4);
      if ( v8 >= 0 )
      {
        v11 = v13;
        v13 = 0LL;
        *a5 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v8;
}
