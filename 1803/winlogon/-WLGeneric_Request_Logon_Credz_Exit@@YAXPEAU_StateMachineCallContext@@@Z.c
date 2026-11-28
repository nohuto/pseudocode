/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004B440
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14004EA6C (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 */

void __fastcall WLGeneric_Request_Logon_Credz_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v3; // rcx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  v3 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  *((_DWORD *)a1 + 6) = 0;
  AbortBlockedThread(v3, v2);
  WLEventWrite(&WLEvt_RequestCredentials_Stop);
}
