/*
 * XREFs of ?WMsgReconnectionUpdateHandler@@YAHPEAU_RECONNECTION_UPDATE_INFO@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140088B00
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

__int64 __fastcall WMsgReconnectionUpdateHandler(
        struct _RECONNECTION_UPDATE_INFO *a1,
        struct _RPC_ASYNC_STATE *a2,
        int *a3)
{
  _OWORD *v5; // rax

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x75u, (__int64)&WPP_57118a3887023103893fe3380b1fdd1e_Traceguids);
  }
  v5 = (_OWORD *)xGlobalContext;
  *(_OWORD *)(xGlobalContext + 208LL) = *(_OWORD *)a1;
  v5[14] = *((_OWORD *)a1 + 1);
  v5[15] = *((_OWORD *)a1 + 2);
  v5[16] = *((_OWORD *)a1 + 3);
  v5[17] = *((_OWORD *)a1 + 4);
  v5[18] = *((_OWORD *)a1 + 5);
  WlStateMachineSetSignal(0x19u, 0LL);
  *a3 = 0;
  return 1LL;
}
