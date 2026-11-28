/*
 * XREFs of ??$CommandHandlerInvoke@AAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@FileExplorerTelemetry@@SGXAAW4EXPLORER_COMMAND_SQM_ID@@AAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AAW4RIBBON_VISIBILITY@@AAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AAPAUIShellItem@@AAPAUIUnknown@@AAK@Z @ 0x69908589
 * Callers:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KGPAV1@XZ @ 0x6990B3CE (-Instance@FileExplorerTelemetry@@KGPAV1@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x6990B3E4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QAEPAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

char __fastcall FileExplorerTelemetry::CommandHandlerInvoke<enum EXPLORER_COMMAND_SQM_ID &,enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION &,enum RIBBON_VISIBILITY &,enum EXPLORER_COMMAND_SQM_SELECTED_STATE &,IShellItem * &,IUnknown * &,unsigned long &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  wil::TraceLoggingProvider *v9; // eax
  char result; // al
  unsigned __int8 v11; // [esp-Ch] [ebp-14h]
  unsigned __int64 v12; // [esp-8h] [ebp-10h]

  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(_lambda_f950e06b4debd55b15714bed9be43e46_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v9, v11, v12);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::CommandHandlerInvoke_(*a1, *a2, *a3, *a4, *a5, *a6, *a7);
  }
  return result;
}
