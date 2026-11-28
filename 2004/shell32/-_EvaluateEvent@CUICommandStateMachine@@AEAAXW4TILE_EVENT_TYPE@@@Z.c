/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180470B34
 * Callers:
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180309750 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180315F24 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180315F60 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180317AE8 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180470AA0 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  DWORD2(v7) = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v7 = *((_OWORD *)&off_1805C9510 + 21 * a1[4] + 7 * v3 + v5);
    if ( (_QWORD)v7 )
    {
      a1[5] = a1[6];
      v2 = ((__int64 (__fastcall *)(int *))v7)(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( ++v5 >= 7 )
    {
      if ( !v2 )
        return;
      break;
    }
  }
  CUICommandStateMachine::_ChangeState((__int64)a1, SDWORD2(v7));
}
