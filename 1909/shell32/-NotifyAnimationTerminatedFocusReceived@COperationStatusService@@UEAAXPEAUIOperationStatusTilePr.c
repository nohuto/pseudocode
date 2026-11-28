/*
 * XREFs of ?NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D3EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyAnimationTerminatedFocusReceived(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnAnimationTerminatedFocusReceived((COperationStatusService *)((char *)this - 104), a2);
}
