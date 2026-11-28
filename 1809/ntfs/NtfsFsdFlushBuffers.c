/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C0126BA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0126CE8 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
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
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v8, 0, 0);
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
      if ( *(_QWORD *)(v4[8].QuadPart + 8368) )
        v4[56] = KeQueryPerformanceCounter(0LL);
    }
    NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
