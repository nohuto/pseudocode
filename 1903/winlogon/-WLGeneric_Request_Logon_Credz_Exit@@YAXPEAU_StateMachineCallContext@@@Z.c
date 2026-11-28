/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400313A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140031420 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Logon_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v3; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *((_DWORD *)a1 + 6) = 0;
  AbortBlockedThread(v3, v2);
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop) )
      EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Stop, 0, 0LL);
  }
}
