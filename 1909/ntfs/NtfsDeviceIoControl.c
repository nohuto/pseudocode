/*
 * XREFs of NtfsDeviceIoControl @ 0x1C015F5E4
 * Callers:
 *     NtfsQueryOffloadSupport @ 0x1C0047278 (NtfsQueryOffloadSupport.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsPerformDismountOnVcb @ 0x1C015238C (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateTieringInfo @ 0x1C015C350 (NtfsUpdateTieringInfo.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015CC54 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsInitializeDevice @ 0x1C015E140 (NtfsInitializeDevice.c)
 *     NtfsDetermineVirtualDisk @ 0x1C015E858 (NtfsDetermineVirtualDisk.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C015EC84 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsGetDiskGeometry @ 0x1C015ED44 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C015EE6C (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C015EF78 (NtfsGetDiskProperties.c)
 *     TxfInitializeVolume @ 0x1C0168234 (TxfInitializeVolume.c)
 *     NtfsDefragFileInternal @ 0x1C01DEA98 (NtfsDefragFileInternal.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C01E30E0 (NtfsGetStorageAtomicityMode.c)
 *     NtfsReadFromPlex @ 0x1C01E55D8 (NtfsReadFromPlex.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C01FA488 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsCallStorageDriver @ 0x1C0024198 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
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
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int Status; // ebx
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-18h] BYREF

  memset(&Event, 0, sizeof(Event));
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          a3,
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1184118LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1184118LL);
  }
  *(_BYTE *)(*((_QWORD *)v13 + 23) - 70LL) |= a4;
  v15 = NtfsCallStorageDriver((__int64)a2, (__int64)v13, *(_QWORD *)(a1 + 96), 0LL, 0LL, &v19);
  v16 = v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)v14 + 12) = v15;
    IofCompleteRequest(v14, 1);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1184146LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1184146LL);
  }
  Status = v19;
  if ( (_DWORD)v19 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, Status, 1184164LL);
  if ( (int)(Status + 0x80000000) < 0 || Status == -2147483643 )
  {
    if ( a9 )
      *a9 = IoStatusBlock.Information;
  }
  return Status;
}
