/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1802D8630
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1802DA544 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1802E045C (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802E62B8 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x18044C924 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  __int64 v3; // rcx
  COperationStatusTile *v4; // rbx
  unsigned int updated; // edi

  v3 = a1 + 168;
  *(_DWORD *)(v3 + 8) = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 2LL);
  v4 = (COperationStatusTile *)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v4, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate(v4) )
    COperationStatusTile::_NotifyUpdateProgress(v4);
  return updated;
}
