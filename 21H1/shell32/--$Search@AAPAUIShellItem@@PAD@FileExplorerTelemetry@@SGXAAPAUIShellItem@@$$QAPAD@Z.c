/*
 * XREFs of ??$Search@AAPAUIShellItem@@PAD@FileExplorerTelemetry@@SGXAAPAUIShellItem@@$$QAPAD@Z @ 0x69A39ECF
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z @ 0x69A44E49 (-Search_@FileExplorerTelemetry@@QBEXPAUIShellItem@@PBD@Z.c)
 */

void __fastcall FileExplorerTelemetry::Search<IShellItem * &,char *>(IUnknown **a1, const char **a2)
{
  wil::TraceLoggingProvider *v4; // eax
  FileExplorerTelemetry *v5; // ecx
  unsigned __int8 v6; // [esp-Ch] [ebp-14h]
  unsigned __int64 v7; // [esp-8h] [ebp-10h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, v6, v7) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::Search_(v5, *a1, *a2);
  }
}
