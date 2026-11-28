/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140018C98
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140006CB8 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x1400655A4 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140014F44 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001AA5C (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWork(PTP_TIMER *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  NTSTATUS v8; // eax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  WlRemindersTerminate(5u, a2, a3);
  WlRemindersTerminate(8u, v4, v5);
  WlRemindersTerminate(9u, v6, v7);
  CUser::InitializeBalloonReminderEvents((CUser *)this);
  if ( this[51] )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  v8 = TpAllocTimer(this + 51, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v8 >= 0 )
  {
LABEL_6:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 128LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    v9 = this[51];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v9, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      127LL,
      &WPP_9ef627bfa1073328771169e1341c0396_Traceguids,
      (unsigned int)v8);
  }
}
