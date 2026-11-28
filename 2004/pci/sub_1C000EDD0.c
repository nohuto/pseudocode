/*
 * XREFs of sub_1C000EDD0 @ 0x1C000EDD0
 * Callers:
 *     <none>
 * Callees:
 *     WorkerRoutine @ 0x1C0054CE0 (WorkerRoutine.c)
 */

__int64 __fastcall sub_1C000EDD0(_DEVICE_OBJECT *a1, __int64 a2, _BYTE *a3)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(*(PIO_WORKITEM *)(*((_QWORD *)a1 + 8) + 64LL), WorkerRoutine, CriticalWorkQueue, a3);
    return 3221225494LL;
  }
  else
  {
    a3[24] = 0;
    WorkerRoutine(a1, a3);
    return *(unsigned int *)(a2 + 48);
  }
}
