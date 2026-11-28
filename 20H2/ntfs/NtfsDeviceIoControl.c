/*
 * XREFs of NtfsDeviceIoControl @ 0x1C0118914
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C0049EAC (NtfsQueryOffloadSupport.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010B2E0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015DDA8 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsPerformDismountOnVcb @ 0x1C016604C (NtfsPerformDismountOnVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C0182240 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C01834E0 (NtfsUpdateTieringInfo.c)
 *     NtfsInitializeDevice @ 0x1C0185D4C (NtfsInitializeDevice.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0186538 (NtfsDetermineVirtualDisk.c)
 *     NtfsGetDiskProperties @ 0x1C01869D8 (NtfsGetDiskProperties.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C01872D8 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsInitializeRemovableDevice @ 0x1C0187398 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C01874A4 (NtfsGetDiskGeometry.c)
 *     TxfInitializeVolume @ 0x1C018FDD4 (TxfInitializeVolume.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C020A708 (NtfsGetStorageAtomicityMode.c)
 *     NtfsReadFromPlex @ 0x1C020CEB4 (NtfsReadFromPlex.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021F1E8 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C000C64C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG IoControlCode,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rsi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int Status; // ebx
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

  LODWORD(v19) = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1184144LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1184144LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver(a1, (__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags && v16 < 0xFFFFFFED && v16 != -1073741802 && v16 + 2147483643 > 1 && v16 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1184173LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1184173LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status
    && NtfsStatusDebugFlags
    && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
    && Status < 0xFFFFFFED
    && Status != -1073741608
    && Status != -1073741802
    && Status + 2147483643 > 1
    && Status != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, Status, 1184191LL);
  }
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
