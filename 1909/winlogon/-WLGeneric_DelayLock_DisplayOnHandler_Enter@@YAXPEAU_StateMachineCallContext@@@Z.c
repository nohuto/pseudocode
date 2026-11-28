/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOnHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006BE90
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000E618 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOnHandler_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCBu, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  if ( byte_1400C2480 )
  {
    byte_1400C2480 = 0;
    WlStateMachineSetSignal(0LL, 0LL);
  }
}
