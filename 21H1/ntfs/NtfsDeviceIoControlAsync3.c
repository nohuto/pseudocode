/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C0141F50
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0020C10 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C014A01C (NtfsSendTrimRequestToStorage.c)
 *     NtfsOffloadRead @ 0x1C014A15C (NtfsOffloadRead.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01F9488 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C021B5E0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C000B05C (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0142058 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        PVOID a10,
        _DWORD *a11,
        PIRP *a12)
{
  int v15; // eax
  unsigned int v16; // ebx
  PIRP v17; // rdi
  PIRP v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  __int64 v22; // r8
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  Irp[0] = 0LL;
  v15 = NtfsBuildBufferedDeviceControlIrp(a2, 2987012LL, a7, a8, a9, (_DWORD)a10, Irp);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v15 >= 0xFFFFFFED
      || v15 == -1073741802
      || (unsigned int)(v15 + 2147483643) <= 1
      || v15 == -1073741608 )
    {
      return v16;
    }
    v22 = 1184488LL;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v22);
    return v16;
  }
  v17 = Irp[0];
  v18 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v18 + 10) = 0LL;
  v19 = *((_QWORD *)v18 + 23);
  *(_QWORD *)(v19 - 16) = a5;
  *(_QWORD *)(v19 - 8) = a6;
  *(_BYTE *)(v19 - 69) = -32;
  v20 = NtfsCallStorageDriver(a1, a2, (__int64)v18, a3, 0LL, 0LL, a11);
  v16 = v20;
  if ( v20 < 0 )
  {
    *((_DWORD *)v17 + 12) = v20;
    IofCompleteRequest(v17, 1);
    if ( !NtfsStatusDebugFlags || v16 >= 0xFFFFFFED || v16 == -1073741802 || v16 + 2147483643 <= 1 || v16 == -1073741608 )
      return v16;
    v22 = 1184521LL;
    goto LABEL_18;
  }
  if ( a12 )
    *a12 = v17;
  return v16;
}
