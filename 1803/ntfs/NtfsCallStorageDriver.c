/*
 * XREFs of NtfsCallStorageDriver @ 0x1C00137B0
 * Callers:
 *     NtfsSingleAsync @ 0x1C00280C4 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003EEA8 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C004B5C0 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0054F04 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00E46B0 (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C00E47A0 (NtfsFsdDeviceControl.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C011F95C (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsCommonDeviceControl @ 0x1C01B04B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsGetSfioReservation @ 0x1C01B7F70 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01B8F94 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CB790 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01CE4E0 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C01F6780 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C0221438 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, PVOID Context, _DWORD *a6)
{
  __int64 v6; // r10
  NTSTATUS result; // eax
  _QWORD Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+50h] [rbp-18h]

  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(v6 - 72) == 4
    && (*(_DWORD *)(a3 + 24) & 0x40000) != 0
    && a4
    && a4 != MmBadPointer
    && (*(_DWORD *)(a4[21] + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v6 - 70) |= 0x20u;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  result = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( a6 )
  {
    if ( result >= 0 )
      *a6 = v9;
  }
  return result;
}
