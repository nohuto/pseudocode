/*
 * XREFs of EnqueueFdoExt @ 0x1C000B928
 * Callers:
 *     HidpAddDevice @ 0x1C0029CE0 (HidpAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall EnqueueFdoExt(_QWORD *a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  a1[53] = WPP_MAIN_CB.Dpc.SystemArgument1;
  WPP_MAIN_CB.Dpc.SystemArgument1 = a1;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
