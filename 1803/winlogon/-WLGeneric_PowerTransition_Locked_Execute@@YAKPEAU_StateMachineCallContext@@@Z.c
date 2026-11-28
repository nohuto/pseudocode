/*
 * XREFs of ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B980
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x14002BC70 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140052254 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 */

unsigned int __fastcall WLGeneric_PowerTransition_Locked_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  enum POWER_ACTION v2; // edi
  enum _SYSTEM_POWER_STATE v3; // esi
  void *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int8 v6; // r9

  v1 = *((_QWORD *)a1 + 1);
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_1f7b0d6a5bb633e037699432fedc66c3_Traceguids);
  }
  WlDisplayPowerMessageStatus((struct _WLSM_GLOBAL_CONTEXT *)v1, v2, v3, 0);
  if ( !(unsigned int)CSession::IsBoundToConsole(*(CSession **)(v1 + 16)) )
    WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v1, v4, v5, v6);
  return WlStateMachineSetSignal(0, 0LL);
}
