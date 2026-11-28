/*
 * XREFs of LwUninitializeQueueEx @ 0x1C0158604
 * Callers:
 *     LwUninitializeQueue @ 0x1C01585E0 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C015869C (LwWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUninitializeQueueEx(_QWORD *P)
{
  struct _IO_WORKITEM *v2; // rcx

  v2 = (struct _IO_WORKITEM *)P[8];
  if ( *((_DWORD *)P + 14) != 2 )
  {
    IoUninitializeWorkItem(v2);
    v2 = (struct _IO_WORKITEM *)P[8];
  }
  ExFreePoolWithTag(v2, 0x6957714Cu);
  P[8] = 0LL;
  if ( *((_BYTE *)P + 128) == 1 )
    ExFreePoolWithTag(P, 0x6957714Cu);
}
