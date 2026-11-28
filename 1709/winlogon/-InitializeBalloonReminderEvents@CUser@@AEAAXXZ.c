/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001AA5C
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140018C98 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001AC60 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  HANDLE *v2; // r12
  HANDLE *v3; // r13
  PTP_WAIT *v4; // rbp
  PTP_WAIT *v5; // r14
  HANDLE *v6; // rsi
  HANDLE *v7; // r15
  PTP_WAIT *v8; // rdi
  PTP_WAIT *v9; // [rsp+70h] [rbp+8h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 38,
    (void **)this + 40,
    (struct _TP_WAIT **)this + 39,
    (struct _TP_WAIT **)this + 41,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  v9 = (PTP_WAIT *)((char *)this + 344);
  v2 = (HANDLE *)((char *)this + 352);
  v3 = (HANDLE *)((char *)this + 336);
  v4 = (PTP_WAIT *)((char *)this + 360);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 42,
    (void **)this + 44,
    (struct _TP_WAIT **)this + 43,
    (struct _TP_WAIT **)this + 45,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  v5 = (PTP_WAIT *)((char *)this + 376);
  v6 = (HANDLE *)((char *)this + 384);
  v7 = (HANDLE *)((char *)this + 368);
  v8 = (PTP_WAIT *)((char *)this + 392);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 46,
    (void **)this + 48,
    (struct _TP_WAIT **)this + 47,
    (struct _TP_WAIT **)this + 49,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *v9 && *v3 )
  {
    ResetEvent(*v3);
    TpSetWait(*v9, *v3, 0LL);
  }
  if ( *v4 && *v2 )
  {
    ResetEvent(*v2);
    TpSetWait(*v4, *v2, 0LL);
  }
  if ( *v5 && *v7 )
  {
    ResetEvent(*v7);
    TpSetWait(*v5, *v7, 0LL);
  }
  if ( *v8 )
  {
    if ( *v6 )
    {
      ResetEvent(*v6);
      TpSetWait(*v8, *v6, 0LL);
    }
  }
}
