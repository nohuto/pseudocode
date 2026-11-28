/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18027DF14
 * Callers:
 *     ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x180274B90 (-NotifyTileHiding@COperationStatusService@@UEAAXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180274C70 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x18027B7E8 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x18027F828 (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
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
