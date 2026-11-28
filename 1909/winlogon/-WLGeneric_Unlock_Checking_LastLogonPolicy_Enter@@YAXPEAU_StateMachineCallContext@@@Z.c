/*
 * XREFs of ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005320
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_4a1a5a273a6834d570e2e2e675b5e6b8_Traceguids);
  }
  Checking_LastLogonPolicy(a1, 0);
}
