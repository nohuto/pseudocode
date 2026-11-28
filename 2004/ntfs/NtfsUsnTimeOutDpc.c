/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0012CE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C0095300 )
  {
    v1 = &xmmword_1C0095340;
    xmmword_1C0095340 = *(_OWORD *)qword_1C0095300;
  }
  qword_1C0095338 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(a1, &WORKITEM_QUEUE, v1, &stru_1C0095318, 7);
  ExQueueWorkItem(&stru_1C0095318, CriticalWorkQueue);
}
