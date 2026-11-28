/*
 * XREFs of WorkerRoutine @ 0x1C001C680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001008 @ 0x1C0001008 (sub_1C0001008.c)
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 */

void __fastcall WorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  int v3; // ebx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v3 = sub_1C0001130((unsigned int *)Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  sub_1C0001008((char *)Context, v3, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, NewIrql);
}
