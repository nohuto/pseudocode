/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C01153C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C01154F0 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  LARGE_INTEGER *v4; // rdi
  ULONG_PTR v5; // r14
  BOOLEAN IsOperationSynchronous; // al
  _BYTE v8[64]; // [rsp+28h] [rbp-40h] BYREF
  _SLIST_ENTRY **v9; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v10; // [rsp+88h] [rbp+20h]

  memset(v8, 0, 0x28uLL);
  v3 = 0;
  v4 = 0LL;
  v9 = 0LL;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v8, 0, 0);
  v10 = v5;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &v9);
      v4 = (LARGE_INTEGER *)v9;
      NtfsUpdateIrpContextWithTopLevel((__int64)v9, v5);
      if ( *(_QWORD *)(v4[8].QuadPart + 8088) )
        v4[56] = KeQueryPerformanceCounter(0LL);
    }
    NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
