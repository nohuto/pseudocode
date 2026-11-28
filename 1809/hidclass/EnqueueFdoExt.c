/*
 * XREFs of EnqueueFdoExt @ 0x1C00086F4
 * Callers:
 *     HidpAddDevice @ 0x1C002C430 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  *(_QWORD *)(a1 + 424) = WPP_MAIN_CB.Dpc.DeferredRoutine;
  WPP_MAIN_CB.Dpc.DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
