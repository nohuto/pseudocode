/*
 * XREFs of CompletionRemoteWakeNotication @ 0x1C0014F50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00062F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00064A0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0012F58 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall CompletionRemoteWakeNotication(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v6; // [rsp+38h] [rbp-10h]

  v3 = a3[48];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_DWORD *)(a2 + 48);
    WPP_RECORDER_SF_qqd(
      a3[49],
      4u,
      3u,
      0x4Eu,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      a3[28],
      a2,
      v6);
  }
  if ( *(_BYTE *)(v3 + 58) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        a3[49],
        2u,
        3u,
        0x4Fu,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        a3[28],
        *(_QWORD *)(v3 + 72));
    IoCancelIrp(*(PIRP *)(v3 + 72));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(a3[49], a2, 3, 80, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, a3[28]);
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 80), ProcessWakeNotificationWorker, DelayedWorkQueue, a3);
  return 3221225494LL;
}
