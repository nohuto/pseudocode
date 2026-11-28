/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C010532C
 * Callers:
 *     NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A148 (NtfsQueryStoragePoolAvailableAllocation.c)
 *     NtfsOffloadRead @ 0x1C0103F1C (NtfsOffloadRead.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C01DA344 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C01FB988 (NtfsGetOriginalVolumeStableGuid.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C01085B8 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        PLARGE_INTEGER a6,
        int a7)
{
  unsigned int v11; // ebx
  PIRP v12; // rdi
  PIRP v13; // rdx
  int v14; // eax
  __int64 v16; // r8
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  v19[0] = 0LL;
  v19[1] = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v11 = NtfsBuildBufferedDeviceControlIrp(a1, a3, a4, a5, (_DWORD)a6, a7, &Irp);
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1191350LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v16);
    return v11;
  }
  v12 = Irp;
  v13 = Irp;
  *((_QWORD *)Irp + 9) = v19;
  *((_QWORD *)v13 + 10) = &Object;
  v14 = NtfsCallStorageDriver(a1, (__int64)v13, a2, 0LL, 0LL, &v17);
  v11 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v12 + 12) = v14;
    IofCompleteRequest(v12, 1);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v16 = 1191367LL;
    goto LABEL_13;
  }
  v11 = v17;
  if ( (_DWORD)v17 == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v11 = v19[0];
  }
  if ( NtfsStatusDebugFlags && v11 )
  {
    v16 = 1191385LL;
    goto LABEL_13;
  }
  return v11;
}
