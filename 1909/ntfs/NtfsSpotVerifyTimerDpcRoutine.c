/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C0042330
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _MCGEN_TRACE_CONTEXT *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const GUID *v4; // r8
  int v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C008F078 )
  {
    v4 = (const GUID *)&xmmword_1C008F0B8;
    xmmword_1C008F0B8 = *(_OWORD *)qword_1C008F078;
  }
  qword_1C008F0B0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    v5 = 19;
    McTemplateK0pq(Dpc, &WORKITEM_QUEUE, v4, &stru_1C008F090, v5);
  }
  ExQueueWorkItem(&stru_1C008F090, DelayedWorkQueue);
}
