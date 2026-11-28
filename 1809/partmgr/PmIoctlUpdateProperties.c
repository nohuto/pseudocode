/*
 * XREFs of PmIoctlUpdateProperties @ 0x1C0024F8C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateProperties(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  PmInvalidatePartitionTableCache(v1);
  PmGetDriveLayoutEx((KSPIN_LOCK *)v1, 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 64), 0);
  return 0LL;
}
