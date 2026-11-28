/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C00E46B0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00131D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C00E31C8 (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C011F838 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01A2768 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00E48DC (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        PVOID a8,
        int a9,
        _DWORD *a10,
        PIRP *a11)
{
  unsigned int v14; // ebx
  PIRP v15; // rdi
  PIRP v16; // rdx
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  __int64 v20; // r8
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  v14 = NtfsBuildBufferedDeviceControlIrp(a1, 2987012LL, a6, a7, (_DWORD)a8, a9, Irp);
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return v14;
    v20 = 1191152LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v20);
    return v14;
  }
  v15 = Irp[0];
  v16 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v16 + 10) = 0LL;
  v17 = *((_QWORD *)v16 + 23);
  *(_QWORD *)(v17 - 8) = a5;
  *(_QWORD *)(v17 - 16) = a4;
  *(_BYTE *)(v17 - 69) = -32;
  v18 = NtfsCallStorageDriver(a1, (__int64)v16, a2, 0LL, 0LL, a10);
  v14 = v18;
  if ( v18 < 0 )
  {
    *((_DWORD *)v15 + 12) = v18;
    IofCompleteRequest(v15, 1);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v20 = 1191184LL;
    goto LABEL_8;
  }
  if ( a11 )
    *a11 = v15;
  return v14;
}
