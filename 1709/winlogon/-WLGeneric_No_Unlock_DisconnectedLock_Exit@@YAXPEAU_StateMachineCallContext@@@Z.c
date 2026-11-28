/*
 * XREFs of ?WLGeneric_No_Unlock_DisconnectedLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400559E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall WLGeneric_No_Unlock_DisconnectedLock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
}
