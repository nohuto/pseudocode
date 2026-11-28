/*
 * XREFs of ??$ActionSourceWithShellItemAndDetails@AAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@PAUIShellItem@@AAVActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SGXAAW4NavigationSource@FileExplorerTelemetryBase@@AAPAUIUnknown@@$$QAPAUIShellItem@@AAVActionDetails@0@@Z @ 0x69A39C15
 * Callers:
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItemArray@@AAVActionDetails@1@@Z @ 0x69A3BF1C (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExp.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@@Z @ 0x69A3BF9B (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryB.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource &,IUnknown * &,IShellItem *,FileExplorerTelemetry::ActionDetails &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  wil::TraceLoggingProvider *v6; // eax
  char result; // al
  unsigned __int8 v8; // [esp-Ch] [ebp-14h]
  unsigned __int64 v9; // [esp-8h] [ebp-10h]

  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v6, v8, v9);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(*a1, *a2, *a3, a4);
  }
  return result;
}
