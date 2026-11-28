/*
 * XREFs of ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140065A9C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006547C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400345A0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140065E34 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Logged_On_Hibernating(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CMachine *v2; // rcx
  unsigned int v3; // ebx
  __int128 v4; // [rsp+30h] [rbp-268h] BYREF
  __int64 v5; // [rsp+40h] [rbp-258h]
  int v6[140]; // [rsp+50h] [rbp-248h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  memset_0(v6, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x41u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v6);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x42u,
      (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids,
      v6[0]);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v6[0] <= 1u )
  {
    v3 = 5;
    CSession::SwitchDesktop(*((_QWORD *)a1 + 2), 2u, 0LL, 0, 0);
  }
  else
  {
    if ( v6[0] > 4u
      && v2 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)v2 + 7) & 0x20000) != 0
      && *((_BYTE *)v2 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v2 + 2), 0x43u, (__int64)&WPP_5ee0be7880ef305b54d4f97ec67e0b42_Traceguids, v6[0]);
    }
    DWORD2(v4) = 5;
    v3 = 12;
  }
  WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v4);
}
