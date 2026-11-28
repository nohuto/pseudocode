/*
 * XREFs of ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D3F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileInterruptCompleted((COperationStatusService *)((char *)this - 104), a2);
}
