/*
 * XREFs of ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x180274CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileUserEvent(COperationStatusServiceTimer **this)
{
  COperationStatusServiceTimer::Set(this[18]);
}
