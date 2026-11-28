/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C0044AC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const GUID *v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C0096178 )
  {
    v4 = (const GUID *)&xmmword_1C00961B8;
    xmmword_1C00961B8 = *(_OWORD *)qword_1C0096178;
  }
  qword_1C00961B0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    v5 = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, &WORKITEM_QUEUE, v4, &stru_1C0096190, v5);
  }
  ExQueueWorkItem(&stru_1C0096190, DelayedWorkQueue);
}
