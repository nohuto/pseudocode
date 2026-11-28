/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C003CC00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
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
  if ( qword_1C0087038 )
  {
    v4 = (const GUID *)&xmmword_1C0087078;
    xmmword_1C0087078 = *(_OWORD *)qword_1C0087038;
  }
  qword_1C0087070 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v5 = 19;
    McTemplateK0pq((__int64)Dpc, &WORKITEM_QUEUE, v4, &stru_1C0087050, v5);
  }
  ExQueueWorkItem(&stru_1C0087050, DelayedWorkQueue);
}
