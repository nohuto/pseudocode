/*
 * XREFs of NtfsFsdDeviceControl @ 0x1C0108470
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001893C (NtfsCallStorageDriver.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonDeviceControl @ 0x1C01CC7B0 (NtfsCommonDeviceControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v16; // r9
  _SLIST_ENTRY **v17; // rdi
  int v18; // [rsp+30h] [rbp-58h]
  ULONG_PTR v19; // [rsp+38h] [rbp-50h]
  _BYTE v20[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h]
  _SLIST_ENTRY **v23; // [rsp+A8h] [rbp+20h] BYREF

  v21 = (__int64)a2;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  if ( v6 == 508004 || v6 == 5488640 )
  {
    memset(v20, 0, 0x28uLL);
    v23 = 0LL;
    LOBYTE(v22) = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    v19 = NtfsInitializeTopLevelIrp((ULONG_PTR)v20, 0, 0);
    NtfsInitializeIrpContext((__int64)a2, v22, 1, &v23);
    v17 = v23;
    NtfsUpdateIrpContextWithTopLevel((__int64)v23, v19);
    if ( v17 )
      NtfsPreRequestProcessingExtend((__int64)v17, 0);
    v13 = NtfsCommonDeviceControl((_DWORD)v17);
    KeLeaveCriticalRegion();
    return v13;
  }
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(_QWORD **)(v8 + 24);
  if ( v9 )
  {
    v10 = v9[22];
    v11 = *(_QWORD *)(v8 + 32);
    if ( !v11 )
    {
LABEL_9:
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721115LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741811, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 721116LL);
      return v13;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 1;
    v10 = v22;
  }
  if ( v12 != 4 )
    goto LABEL_9;
  *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
  *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
  *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
  *(_BYTE *)(v5 - 69) = 0;
  v15 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v15 - 16) = DeviceControlCompletionRoutine;
  *(_QWORD *)(v15 - 8) = 0LL;
  *(_BYTE *)(v15 - 69) = -32;
  KeEnterCriticalRegion();
  v18 = NtfsCallStorageDriver(*(_QWORD *)(v10 + 216), (__int64)a2, v10, v9, 0LL, &v21);
  KeLeaveCriticalRegion();
  if ( v18 >= 0 )
    return (unsigned int)v21;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, 721169LL);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(0LL, a2, v18, v16, 0);
  return (unsigned int)v18;
}
