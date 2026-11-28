/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400529B8
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400523B8 (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140052D44 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On_Hibernating(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CSession *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // [rsp+30h] [rbp-268h] BYREF
  __int64 v5; // [rsp+38h] [rbp-260h]
  __int64 v6; // [rsp+40h] [rbp-258h]
  int v7[140]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  memset_0(v7, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v7);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids,
      v7[0]);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v7[0] <= 1u )
  {
    v3 = 5;
    CSession::SwitchDesktop(*((_QWORD *)a1 + 2), 2, 0LL, 0, 0);
  }
  else
  {
    if ( v7[0] > 4u
      && v2 != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v2 + 7) & 0x20000) != 0
      && *((_BYTE *)v2 + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)v2 + 2), 0x43u, (__int64)&WPP_ec393a168b9b3baeadbb7a908c738ea8_Traceguids, v7[0]);
    }
    LODWORD(v5) = 5;
    v3 = 12;
  }
  WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v4);
}
