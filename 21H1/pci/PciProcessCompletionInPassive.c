/*
 * XREFs of PciProcessCompletionInPassive @ 0x1C0010C90
 * Callers:
 *     <none>
 * Callees:
 *     PciAsyncDispatcherPassive @ 0x1C0055420 (PciAsyncDispatcherPassive.c)
 */

__int64 __fastcall PciProcessCompletionInPassive(_DEVICE_OBJECT *a1, __int64 a2, _BYTE *a3)
{
  if ( KeGetCurrentIrql() )
  {
    IoQueueWorkItem(*((PIO_WORKITEM *)a1->DeviceExtension + 8), PciAsyncDispatcherPassive, CriticalWorkQueue, a3);
    return 3221225494LL;
  }
  else
  {
    a3[24] = 0;
    PciAsyncDispatcherPassive(a1, a3);
    return *(unsigned int *)(a2 + 48);
  }
}
