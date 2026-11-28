/*
 * XREFs of PmIoctlUpdateProperties @ 0x1C001E468
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002320 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C00013EC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0004B48 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateProperties(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 56), Executive, 0, 0, 0LL);
  PmInvalidatePartitionTableCache(v1);
  PmGetDriveLayoutEx((KSPIN_LOCK *)v1, 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 56), 0);
  return 0LL;
}
