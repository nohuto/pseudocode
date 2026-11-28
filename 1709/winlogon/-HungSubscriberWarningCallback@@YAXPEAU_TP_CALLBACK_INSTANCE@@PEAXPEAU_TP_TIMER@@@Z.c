/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14006C000
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14006C4A4 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     NotifyReportEvent @ 0x14006C98C (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x14006CB0C (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(
        PTP_CALLBACK_INSTANCE a1,
        struct _NOTIFICATION_CLIENT_DEF *a2,
        PTP_TIMER a3)
{
  int v4; // r8d
  CSession *v5; // rcx
  char v6; // [rsp+58h] [rbp+10h] BYREF

  *((_DWORD *)a2 + 19) = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox(a2, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_8474c4a1e00d3f033e3fd7f285cfe963_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)off_140074850[*((int *)a2 + 12)], 60);
  }
  NotifyReportEvent(2LL, 2147489653LL, 4LL, &v6, 2, *((_QWORD *)a2 + 7));
}
