/*
 * XREFs of ?WLGeneric_DelayLock_DisplayOnHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140017B70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

void __fastcall WLGeneric_DelayLock_DisplayOnHandler_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  if ( byte_140091A6C )
  {
    byte_140091A6C = 0;
    WlStateMachineSetSignal(0, 0LL);
  }
}
