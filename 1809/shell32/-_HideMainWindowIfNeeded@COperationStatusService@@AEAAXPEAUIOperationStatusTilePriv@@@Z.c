/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D878C
 * Callers:
 *     ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x1802CE490 (-NotifyTileHiding@COperationStatusService@@UEAAXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802CE540 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1802D5CC8 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1802DA2F4 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::_HideMainWindowIfNeeded(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  if ( COperationStatusService::_IsOkToCloseMainWindow(this, a2) )
  {
    COperationStatusService::_DestroyAnimationTimer(this);
    DirectUI::NativeHWNDHost::ShowWindow(this, 0);
  }
}
