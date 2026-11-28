/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008BE10
 * Callers:
 *     <none>
 * Callees:
 *     NotifyReportEvent @ 0x14002F0CC (NotifyReportEvent.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x14008BA90 (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14008C320 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WPP_SF_SSl @ 0x14008C6E0 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  CMachine *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  a2[19] = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a2, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)(&off_140098030)[a2[12]], 60);
  }
  v6 = a2[12];
  v7 = *((_QWORD *)a2 + 7);
  v8 = 60;
  WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
    v7,
    (__int64 *)&(&off_140098030)[v6],
    &v8);
  NotifyReportEvent(2u, 0x80001775, 4LL, &v9, 2u);
}
