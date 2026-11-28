/*
 * XREFs of ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1801C13D0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D92A8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z @ 0x18041105C (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18005E2C0 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18005E2E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801C0C8C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C764C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        __int64 a1,
        unsigned int a2,
        IUnknown *a3,
        struct IShellItemArray *a4,
        FileExplorerTelemetry::ActionDetails *a5)
{
  struct IShellItem *v8; // rbx
  __int64 v9; // rcx
  unsigned __int8 v10; // cl
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  v12 = 0;
  if ( a4 && (int)IShellItemArray_GetEstimatedCount(a4, &v12) >= 0 && v12 )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
    ((void (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a4->lpVtbl->GetItemAt)(a4, 0LL, &v13);
  }
  v8 = v13;
  if ( FileExplorerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v9,
      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v10, a2, a3, v8, a5);
  }
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
}
