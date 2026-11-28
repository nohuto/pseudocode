/*
 * XREFs of PerfpReplyNotification @ 0x18011AB8C
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x180119800 (PerfpAddOrRemoveCounter.c)
 *     PerfpEndQuery @ 0x180119D74 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180119ECC (PerfpEnumerateInstances.c)
 *     PerfpNotificationCallback @ 0x18011A680 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x18011A79C (PerfpNotifyAndCollect.c)
 * Callees:
 *     PcwCompleteNotification @ 0x180118630 (PcwCompleteNotification.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x180119388 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jqq_EtwEventWriteTransfer(v9, v8, *(_QWORD *)(a1 + 176) + 16LL, a2, a4);
  v10 = PcwCompleteNotification(&OutputBuffer, *(_QWORD *)(a1 + 168), a2, a3, a4);
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
