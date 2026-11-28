/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140064D40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Unlock_Credz_Return_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  UnlockReturn(*((_QWORD *)a1 + 1));
}
