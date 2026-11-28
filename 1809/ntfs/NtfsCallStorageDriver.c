/*
 * XREFs of NtfsCallStorageDriver @ 0x1C001893C
 * Callers:
 *     NtfsSingleAsync @ 0x1C002DDCC (NtfsSingleAsync.c)
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0042CB4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsNotifyVirtualDiskOfShutdownWorker @ 0x1C004F570 (NtfsNotifyVirtualDiskOfShutdownWorker.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C00598CC (NtfsPerformVerifyDiskRead.c)
 *     NtfsClearSfioReservation @ 0x1C00AD79C (NtfsClearSfioReservation.c)
 *     NtfsDeviceIoControl2 @ 0x1C010532C (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0108388 (NtfsDeviceIoControlAsync3.c)
 *     NtfsFsdDeviceControl @ 0x1C0108470 (NtfsFsdDeviceControl.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0179A80 (NtfsPrepareForCriticalIo.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C01CD74C (NtfsDefragFileInternal.c)
 *     NtfsGetSfioReservation @ 0x1C01D4AF0 (NtfsGetSfioReservation.c)
 *     NtfsSetSfioReservation @ 0x1C01D5C54 (NtfsSetSfioReservation.c)
 *     NtfsRepairCopiesInternal @ 0x1C01EA8E4 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDsmAction @ 0x1C01ED6EC (NtfsScrubDsmAction.c)
 *     NtfsShutdownVolume @ 0x1C021C140 (NtfsShutdownVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C024A8A4 (NtfsDeviceIoControlAsync.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCallStorageDriver(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, PVOID Context, _DWORD *a6)
{
  __int64 v6; // r10
  NTSTATUS v7; // ebx
  _QWORD Parameter[4]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-18h]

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
  v7 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
  if ( a6 && v7 >= 0 )
    *a6 = v10;
  if ( NtfsStatusDebugFlags && v7 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 808590LL);
  return (unsigned int)v7;
}
