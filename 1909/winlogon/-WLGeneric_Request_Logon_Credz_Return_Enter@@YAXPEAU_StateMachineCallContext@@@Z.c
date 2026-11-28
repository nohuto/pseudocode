/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Return_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140081AB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Logon_Credz_Return_Enter(struct _WLSM_GLOBAL_CONTEXT **a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
  }
  LogonReturn(a1[1]);
}
