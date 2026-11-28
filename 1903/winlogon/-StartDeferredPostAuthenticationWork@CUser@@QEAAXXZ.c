/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14002D3E8
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x1400054DC (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x140077DCC (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 * Callees:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001B970 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002D4B4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  NTSTATUS v2; // eax
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  WlRemindersTerminate(5LL);
  WlRemindersTerminate(8LL);
  WlRemindersTerminate(9LL);
  CUser::InitializeBalloonReminderEvents((CUser *)this);
  if ( this[59] )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
  }
  v2 = TpAllocTimer(this + 59, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v2 >= 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids);
    }
    v3 = this[59];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v3, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      136LL,
      &WPP_52be443ba267307eb979b704b39cddbd_Traceguids,
      (unsigned int)v2);
  }
}
