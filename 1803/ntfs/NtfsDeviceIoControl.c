/*
 * XREFs of NtfsDeviceIoControl @ 0x1C0140408
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C0042D28 (NtfsQueryOffloadSupport.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0126ED0 (NtfsPerformDismountOnVcb.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C013D250 (NtfsUpdateTieringInfo.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C013DC80 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013F6E8 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013FAE8 (NtfsDetermineUsbUasState.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013FB38 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsGetDiskGeometry @ 0x1C013FBEC (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C013FD0C (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C013FE08 (NtfsGetDiskProperties.c)
 *     TxfInitializeVolume @ 0x1C014914C (TxfInitializeVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsReadFromPlex @ 0x1C01B6804 (NtfsReadFromPlex.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01C978C (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControl(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        ULONG a3,
        char a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        ULONG_PTR *a9)
{
  PIRP v13; // rax
  _IRP *v14; // rsi
  NTSTATUS v15; // eax
  unsigned int v16; // ebx
  unsigned int Status; // ebx
  __int64 v19; // [rsp+50h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF
  struct _KEVENT Object; // [rsp+68h] [rbp-20h] BYREF

  KeInitializeEvent(&Object, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
          a2,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1190819LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1190819LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 64), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1190847LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1190847LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1190865LL);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
