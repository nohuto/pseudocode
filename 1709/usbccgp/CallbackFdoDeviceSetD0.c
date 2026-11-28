/*
 * XREFs of CallbackFdoDeviceSetD0 @ 0x1C00030A0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003120 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     AllocateWorker @ 0x1C000A400 (AllocateWorker.c)
 */

void __fastcall CallbackFdoDeviceSetD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  char *v4; // rbx
  void *v5; // rcx

  v4 = (char *)DeviceObject->DeviceExtension + 8;
  WPP_RECORDER_SF_(
    *((_QWORD *)DeviceObject->DeviceExtension + 172),
    4,
    3,
    36,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v5 = v4;
  if ( KeGetCurrentIrql() )
  {
    if ( (int)AllocateWorker(v4, UnblockWorkBlockedOnPendingParentD0, 0LL) >= 0 )
      goto LABEL_3;
    v5 = v4;
  }
  UnblockWorkBlockedOnPendingParentD0(v5);
LABEL_3:
  UsbcReleaseRemoveLock((__int64)v4, (__int64)gSetD0Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), gSetD0Tag, 0x20u);
}
