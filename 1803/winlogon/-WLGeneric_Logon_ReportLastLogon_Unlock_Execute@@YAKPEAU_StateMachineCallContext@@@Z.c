/*
 * XREFs of ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026E60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_Logon_ReportLastLogon_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  return ReportLastLogon(a1, 1);
}
