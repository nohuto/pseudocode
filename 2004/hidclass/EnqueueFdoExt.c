/*
 * XREFs of EnqueueFdoExt @ 0x1C000D108
 * Callers:
 *     HidpAddDevice @ 0x1C0030510 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  *(_QWORD *)(a1 + 496) = allFdoExtensions;
  allFdoExtensions = a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
