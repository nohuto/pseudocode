/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801C3F28
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801C0C8C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x1801C45F0 (-GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x1801C4AF0 (-GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ @ 0x1801C5B30 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x1801C5B50 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA-AW4UI_EXECUTIONVERB@@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 180) )
    (*(void (__fastcall **)(FileExplorerTelemetry::ActionDetails *))(*(_QWORD *)this + 32LL))(this);
  *((_BYTE *)this + 180) = 1;
}
