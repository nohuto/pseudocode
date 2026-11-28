/*
 * XREFs of ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z @ 0x18041105C
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180412820 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x18005E2C0 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18005E2E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1801C13D0 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
        __int64 a1,
        unsigned int a2,
        IUnknown *a3,
        __int64 a4,
        FileExplorerTelemetry::ActionDetails *a5)
{
  struct IShellItemArray *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct IShellItemArray *v13; // [rsp+30h] [rbp-28h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v13);
  v8 = v13;
  if ( FileExplorerTelemetry::IsEnabled(v9) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v10,
      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v11, a2, a3, v8, a5);
  }
  return Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
}
