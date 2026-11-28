/*
 * XREFs of IppLoopbackTransmitWorker @ 0x1C0155870
 * Callers:
 *     <none>
 * Callees:
 *     IppLoopbackTransmit @ 0x1C007A2BC (IppLoopbackTransmit.c)
 */

void __fastcall IppLoopbackTransmitWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v4; // bl

  v2 = Context + 2271;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 2271);
  IppLoopbackTransmit((char *)Context, v4);
  KeReleaseSpinLock(v2, v4);
}
