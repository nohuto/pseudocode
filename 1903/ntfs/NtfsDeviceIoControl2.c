/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C0142F48
 * Callers:
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A5E8 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01D1DD8 (NtfsZeroDaxRangeInternal.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01ED254 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C020E670 (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0128678 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        unsigned int a5,
        PLARGE_INTEGER a6,
        char a7)
{
  unsigned int v11; // ebx
  PIRP v12; // rbx
  PIRP v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  __int64 v17; // r8
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  v20[0] = 0LL;
  v20[1] = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v11 = NtfsBuildBufferedDeviceControlIrp(a1, a3, a4, a5, (unsigned int)a6, a7, &Irp);
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v11;
    v17 = 1184268LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v17);
    return v11;
  }
  v12 = Irp;
  v13 = Irp;
  *((_QWORD *)Irp + 9) = v20;
  *((_QWORD *)v13 + 10) = &Event;
  v14 = NtfsCallStorageDriver(a1, (__int64)v13, a2, 0LL, 0LL, &v18);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v11 = v18;
    if ( (_DWORD)v18 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = v20[0];
    }
    if ( !NtfsStatusDebugFlags || !v11 )
      return v11;
    v17 = 1184303LL;
    goto LABEL_14;
  }
  *((_DWORD *)v12 + 12) = v14;
  IofCompleteRequest(v12, 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1184285LL);
  return v15;
}
