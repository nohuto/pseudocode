/*
 * XREFs of NtfsCallStorageDriver @ 0x1C001CC58
 * Callers:
 *     NtfsSingleAsync @ 0x1C001C2D8 (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0044C18 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C004FAC0 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0059A60 (NtfsPerformVerifyDiskRead.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0128440 (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C0128530 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl2 @ 0x1C0142F48 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControl @ 0x1C015E134 (NtfsDeviceIoControl.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017E668 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C017EA08 (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonDeviceControl @ 0x1C01DE970 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsGetSfioReservation @ 0x1C01E83B8 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01E9210 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01FD964 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C0200778 (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C0228A20 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C025630C (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, PVOID Context, _DWORD *a6)
{
  __int64 v6; // r10
  NTSTATUS v7; // ebx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  v10 = 0LL;
  if ( a4
    && a4 != MmBadPointer
    && *(_BYTE *)(v6 - 72) == 4
    && (*(_DWORD *)(a3 + 24) & 0x40000) != 0
    && (*(_DWORD *)(a4[21] + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v6 - 70) |= 0x20u;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  v7 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( a6 && v7 >= 0 )
    *a6 = v11;
  if ( NtfsStatusDebugFlags && v7 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 808757LL);
  return (unsigned int)v7;
}
