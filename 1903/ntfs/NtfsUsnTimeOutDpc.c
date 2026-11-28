/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0027C10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C008F200 )
  {
    v1 = &xmmword_1C008F240;
    xmmword_1C008F240 = *(_OWORD *)qword_1C008F200;
  }
  qword_1C008F238 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(a1, &WORKITEM_QUEUE, v1, &stru_1C008F218, 7);
  ExQueueWorkItem(&stru_1C008F218, CriticalWorkQueue);
}
