/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_dcad8252da7d58c63f1b35a47ce839c4_@@@details@wil@@QAE@XZ @ 0x69A3AE88
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPAUIShellItem@@PAUIUnknown@@K@Z @ 0x6990B5DA (-CommandHandlerInvoke_@FileExplorerTelemetry@@QBEXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorerTelemetryBase@@PAUIUnknown@@PAUIShellItem@@AAVActionDetails@1@@Z @ 0x69A3B747 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QBEXW4NavigationSource@FileExplorer.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699097BE (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

void __thiscall wil::details::ScopeExitFn<_lambda_dcad8252da7d58c63f1b35a47ce839c4_>::~ScopeExitFn<_lambda_dcad8252da7d58c63f1b35a47ce839c4_>(
        int this)
{
  if ( *(_BYTE *)(this + 4) )
  {
    *(_BYTE *)(this + 4) = 0;
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(*(_DWORD *)this, this);
  }
}
