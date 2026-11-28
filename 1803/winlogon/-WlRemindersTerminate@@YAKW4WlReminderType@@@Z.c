/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14002C6D8
 * Callers:
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001CB40 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044B20 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044FC0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14004511C (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400465AC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_dq @ 0x14002D358 (WPP_SF_dq.c)
 *     WPP_SF_dqD @ 0x14002D3A4 (WPP_SF_dqD.c)
 */

__int64 __fastcall WlRemindersTerminate(int a1)
{
  __int64 v1; // rdi
  DWORD v2; // esi
  HANDLE v3; // rax
  HANDLE v4; // rcx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  DWORD LastError; // eax
  __int64 v8; // rdx
  CMachine *v9; // rcx
  HANDLE v10; // rcx

  v1 = a1;
  v2 = 0;
  v3 = qword_140090C70[a1];
  if ( !v3 )
    return v2;
  v4 = qword_140090C70[a1];
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, WPP_GLOBAL_Control, (unsigned int)v1, v3);
    v4 = qword_140090C70[v1];
  }
  if ( WaitForSingleObject(v4, 0) )
  {
    v5 = TpSimpleTryPost(WlRemindersTerminateWorkerCallback, qword_140090C70[v1], 0LL);
    if ( v5 >= 0 )
    {
      qword_140090C70[v1] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        (__int64)&WPP_9c5b5c35547f378fdfc4080f17056c2a_Traceguids,
        v5);
    }
    if ( !TerminateProcess(qword_140090C70[v1], 0x3E3u) )
    {
      LastError = GetLastError();
      v2 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_23;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_19:
        if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 4u )
          WPP_SF_dq(*((_QWORD *)v9 + 2), 30LL, v6, (unsigned int)v1, qword_140090C70[v1]);
        goto LABEL_23;
      }
      WPP_SF_dqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v6, (unsigned int)v1, qword_140090C70[v1], LastError);
    }
    v9 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
LABEL_23:
  v10 = qword_140090C70[v1];
  if ( v10 )
    CloseHandle(v10);
  qword_140090C70[v1] = 0LL;
  return v2;
}
