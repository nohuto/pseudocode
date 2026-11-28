/*
 * XREFs of ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ @ 0x180304F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileUserEvent(COperationStatusServiceTimer **this)
{
  COperationStatusServiceTimer::Set(this[18]);
}
