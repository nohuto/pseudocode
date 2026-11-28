/*
 * XREFs of ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005CBC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_ChangingLogonPassword_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_9ac533afbf6c38e26b9ead459f1ba8a1_Traceguids);
  }
  return ChangingPassword(a1, 0);
}
