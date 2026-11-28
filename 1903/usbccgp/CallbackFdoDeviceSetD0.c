/*
 * XREFs of CallbackFdoDeviceSetD0 @ 0x1C0003D00
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E70 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     AllocateWorker @ 0x1C000C3B0 (AllocateWorker.c)
 */

void __fastcall CallbackFdoDeviceSetD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  char *v4; // rbx

  v4 = (char *)DeviceObject->DeviceExtension + 8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(
      *((_QWORD *)DeviceObject->DeviceExtension + 172),
      4,
      3,
      36,
      (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
  if ( !KeGetCurrentIrql() || (int)AllocateWorker(v4, UnblockWorkBlockedOnPendingParentD0, 0LL) < 0 )
    UnblockWorkBlockedOnPendingParentD0(v4);
  UsbcReleaseRemoveLock(v4, gSetD0Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), gSetD0Tag, 0x20u);
}
