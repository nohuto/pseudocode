/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x1400436A0
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400465AC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x1400439CC (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  PTP_WAIT *v2; // r13
  HANDLE *v3; // r12
  PTP_WAIT *v4; // rbp
  PTP_WAIT *v5; // rsi
  HANDLE *v6; // r14
  HANDLE *v7; // r15
  PTP_WAIT *v8; // rdi
  HANDLE *v9; // [rsp+40h] [rbp-58h]
  HANDLE *v10; // [rsp+A0h] [rbp+8h]
  HANDLE *v11; // [rsp+A8h] [rbp+10h]
  PTP_WAIT *v12; // [rsp+B8h] [rbp+20h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Du, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 38,
    (void **)this + 40,
    (struct _TP_WAIT **)this + 39,
    (struct _TP_WAIT **)this + 41,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  v9 = (HANDLE *)((char *)this + 336);
  v2 = (PTP_WAIT *)((char *)this + 344);
  v3 = (HANDLE *)((char *)this + 352);
  v4 = (PTP_WAIT *)((char *)this + 360);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 42,
    (void **)this + 44,
    (struct _TP_WAIT **)this + 43,
    (struct _TP_WAIT **)this + 45,
    L"WlballoonNTLMNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))NTLMIsDisabledReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Fu, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  v12 = (PTP_WAIT *)((char *)this + 392);
  v10 = (HANDLE *)((char *)this + 384);
  v11 = (HANDLE *)((char *)this + 368);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 46,
    (void **)this + 48,
    (struct _TP_WAIT **)this + 47,
    (struct _TP_WAIT **)this + 49,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  v5 = (PTP_WAIT *)((char *)this + 408);
  v6 = (HANDLE *)((char *)this + 416);
  v7 = (HANDLE *)((char *)this + 400);
  v8 = (PTP_WAIT *)((char *)this + 424);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 50,
    (void **)this + 52,
    (struct _TP_WAIT **)this + 51,
    (struct _TP_WAIT **)this + 53,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 47) && *v11 )
  {
    ResetEvent(*v11);
    TpSetWait(*((PTP_WAIT *)this + 47), *v11, 0LL);
  }
  if ( *v12 && *v10 )
  {
    ResetEvent(*v10);
    TpSetWait(*v12, *v10, 0LL);
  }
  if ( *v5 && *v7 )
  {
    ResetEvent(*v7);
    TpSetWait(*v5, *v7, 0LL);
  }
  if ( *v8 && *v6 )
  {
    ResetEvent(*v6);
    TpSetWait(*v8, *v6, 0LL);
  }
  if ( *v2 && *v9 )
  {
    ResetEvent(*v9);
    TpSetWait(*v2, *v9, 0LL);
  }
  if ( *v4 )
  {
    if ( *v3 )
    {
      ResetEvent(*v3);
      TpSetWait(*v4, *v3, 0LL);
    }
  }
}
