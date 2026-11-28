/*
 * XREFs of ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x14005A430
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400594DC (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14005A304 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     NotifyReportEvent @ 0x14005BBF0 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x14005BE84 (WPP_SF_SSl.c)
 */

void __fastcall ResetHungSubscriberWarning(struct _NOTIFICATION_CLIENT_DEF *a1)
{
  _TP_TIMER *v2; // rcx
  DWORD v3; // edi
  int v4; // r8d
  _BYTE v5[8]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v6[20]; // [rsp+48h] [rbp-40h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 10), 1u);
  }
  if ( *((_DWORD *)a1 + 19) )
  {
    v3 = (GetTickCount() - *((_DWORD *)a1 + 19)) / 0x3E8;
    RecordHungSubscribersIntoBlackbox(a1, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_SSl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        v4,
        *((_QWORD *)a1 + 7),
        (__int64)off_14006F8D0[*((int *)a1 + 12)],
        v3);
    }
    v6[0] = 0;
    StringCchPrintfW(v6, 0x14uLL, (size_t *)L"%ld", v3);
    NotifyReportEvent(2LL, 2147489654LL, 4LL, v5, 3, *((_QWORD *)a1 + 7));
  }
}
