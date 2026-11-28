/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C0107BB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C00047A0 (NtfsGetVcbFromIrp.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0107D04 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  LARGE_INTEGER *v4; // rdi
  __int64 VcbFromIrp; // rax
  ULONG_PTR v6; // r14
  BOOLEAN IsOperationSynchronous; // al
  _OWORD v9[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v12; // [rsp+88h] [rbp+20h]

  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v11 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v6 = NtfsInitializeTopLevelIrp((__int64)v9, 0, VcbFromIrp);
  v12 = v6;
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
      NtfsInitializeIrpContextInternal((__int64)a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v11);
      v4 = (LARGE_INTEGER *)v11;
      NtfsUpdateIrpContextWithTopLevel(v11, v6);
      if ( *(_QWORD *)(v4[12].QuadPart + 8496) )
        v4[60] = KeQueryPerformanceCounter(0LL);
    }
    NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741432 || v3 == -1073741608 );
  KeLeaveCriticalRegion();
  return v3;
}
