/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C0128440
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001C4E0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C0141B2C (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0177BC4 (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01D037C (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C01F547C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C001CC58 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0128678 (NtfsBuildBufferedDeviceControlIrp.c)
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
  int v14; // eax
  unsigned int v15; // ebx
  PIRP v16; // rbx
  PIRP v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  v14 = NtfsBuildBufferedDeviceControlIrp(a1, 2987012LL, a6, a7, (_DWORD)a8, a9, Irp);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, 1184451LL);
    return v15;
  }
  else
  {
    v16 = Irp[0];
    v17 = Irp[0];
    *((_QWORD *)Irp[0] + 9) = 0LL;
    *((_QWORD *)v17 + 10) = 0LL;
    v18 = *((_QWORD *)v17 + 23);
    *(_QWORD *)(v18 - 8) = a5;
    *(_QWORD *)(v18 - 16) = a4;
    *(_BYTE *)(v18 - 69) = -32;
    v19 = NtfsCallStorageDriver(a1, (__int64)v17, a2, 0LL, 0LL, a10);
    v20 = v19;
    if ( v19 < 0 )
    {
      *((_DWORD *)v16 + 12) = v19;
      IofCompleteRequest(v16, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20, 1184483LL);
    }
    else if ( a11 )
    {
      *a11 = v16;
    }
    return v20;
  }
}
