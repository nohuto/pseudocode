/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0025D00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0090300 )
  {
    v1 = &xmmword_1C0090340;
    xmmword_1C0090340 = *(_OWORD *)qword_1C0090300;
  }
  qword_1C0090338 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem(&stru_1C0090318, CriticalWorkQueue);
}
