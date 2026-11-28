/*
 * XREFs of IppLbTransmitWorker @ 0x1C00C1B30
 * Callers:
 *     <none>
 * Callees:
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C00C1B8C (IppLbTransmitAdaptiveOrWorkerMode.c)
 */

void __fastcall IppLbTransmitWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KIRQL v3; // di

  v3 = KeAcquireSpinLockRaiseToDpc(Context);
  if ( Context[1] )
    IppLbTransmitAdaptiveOrWorkerMode(Context);
  *((_BYTE *)Context + 28) &= ~2u;
  KeReleaseSpinLock(Context, v3);
}
