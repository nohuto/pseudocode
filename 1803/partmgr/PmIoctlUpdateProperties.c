/*
 * XREFs of PmIoctlUpdateProperties @ 0x1C0023E48
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateProperties(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  PmInvalidatePartitionTableCache((_QWORD *)v1);
  PmGetDriveLayoutEx((KSPIN_LOCK *)v1, 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 64), 0);
  return 0LL;
}
