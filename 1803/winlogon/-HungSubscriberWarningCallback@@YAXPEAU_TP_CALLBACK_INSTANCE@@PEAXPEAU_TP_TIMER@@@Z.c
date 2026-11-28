/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400593F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14005A304 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     NotifyReportEvent @ 0x14005BBF0 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x14005BE84 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct _NOTIFICATION_CLIENT_DEF *a2,
        PTP_TIMER a3)
{
  int v4; // r8d
  CMachine *v5; // rcx
  char v6; // [rsp+58h] [rbp+10h] BYREF

  *((_DWORD *)a2 + 19) = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox(a2, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)off_14006F8D0[*((int *)a2 + 12)], 60);
  }
  NotifyReportEvent(2LL, 2147489653LL, 4LL, &v6, 2, *((_QWORD *)a2 + 7));
}
