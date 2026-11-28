/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C00235A0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C00871C0 )
  {
    v1 = &xmmword_1C0087200;
    xmmword_1C0087200 = *(_OWORD *)qword_1C00871C0;
  }
  qword_1C00871F8 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(a1, &WORKITEM_QUEUE, v1, &stru_1C00871D8, 7);
  ExQueueWorkItem(&stru_1C00871D8, CriticalWorkQueue);
}
