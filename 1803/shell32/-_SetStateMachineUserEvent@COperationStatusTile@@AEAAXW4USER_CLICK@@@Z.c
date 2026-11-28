/*
 * XREFs of ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180283BE4
 * Callers:
 *     ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ @ 0x180272650 (-AutoPauseOperation@COperationStatusTile@@UEAAJXZ.c)
 *     ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x180272690 (-BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x180273610 (-EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18027A4FC (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180281714 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1803DDD64 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineUserEvent(__int64 a1, int a2)
{
  _BYTE *v2; // rbx
  int v4; // edx

  v2 = (_BYTE *)(a1 + 192);
  *(_DWORD *)(a1 + 196) = a2;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 3 )
      {
        *(_QWORD *)(a1 + 232) = GetTickCount64();
        v2[56] = 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 280) = GetTickCount64();
      v2[104] = 1;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 256) = GetTickCount64();
    v2[80] = 1;
  }
  CUICommandStateMachine::_EvaluateEvent(v2, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 72LL))(*(_QWORD *)(a1 + 360));
}
