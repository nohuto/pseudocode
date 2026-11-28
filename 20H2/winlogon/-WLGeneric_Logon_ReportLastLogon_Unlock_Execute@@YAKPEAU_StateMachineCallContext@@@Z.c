/*
 * XREFs of ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074910
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportLastLogon_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  return ReportLastLogon(a1, 1);
}
