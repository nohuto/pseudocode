/*
 * XREFs of ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180315F24
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x180303440 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?OnPausedCallback@COperationStatusTile@@UEAAJXZ @ 0x180307130 (-OnPausedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnResumedCallback@COperationStatusTile@@UEAAJXZ @ 0x180307510 (-OnResumedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x180309260 (-RemoveOperationTile@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18030B484 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x180313F90 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180470B34 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineOperationTileEvent(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 192);
  *v3 = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
