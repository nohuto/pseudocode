/*
 * XREFs of ?OnResumedCallback@COperationStatusTile@@UEAAJXZ @ 0x180276E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180283BB0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::OnResumedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((char *)this - 24, 3LL);
  return 0LL;
}
