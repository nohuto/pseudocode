/*
 * XREFs of NtfsFsdRead @ 0x1C0009B50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     NtfsCommonReadOnNewStack @ 0x1C00309A8 (NtfsCommonReadOnNewStack.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004B6C8 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C004B700 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // ecx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  char v9; // si
  bool v10; // di
  ULONG_PTR TopLevelIrp; // rbx
  BOOLEAN IsOperationSynchronous; // al
  int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR v16; // rsi
  unsigned int v17; // eax
  __int64 v18; // r9
  ULONG_PTR v19; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  void *v23; // rsp
  unsigned int v24; // ebx
  char v25; // [rsp+0h] [rbp-1D0h] BYREF
  unsigned int v26; // [rsp+1D0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1D8h] [rbp+8h] BYREF
  _QWORD v28[5]; // [rsp+1E0h] [rbp+10h] BYREF
  unsigned __int64 HighLimit; // [rsp+208h] [rbp+38h] BYREF
  unsigned __int64 LowLimit[3]; // [rsp+210h] [rbp+40h] BYREF

  LowLimit[2] = a2;
  memset(v28, 0, sizeof(v28));
  BugCheckParameter2 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = 1;
  v7 = *(_QWORD *)(v5 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v5 + 32);
    if ( !v8 )
      goto LABEL_6;
    v6 = *(unsigned __int8 *)(v8 + 88);
  }
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 )
    goto LABEL_61;
LABEL_6:
  LowLimit[1] = v7;
  if ( !v7 )
  {
LABEL_61:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835602LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225488LL, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835603LL);
    return 3221225488LL;
  }
  v9 = 1;
  v10 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v10 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( !TopLevelIrp )
    goto LABEL_9;
  if ( TopLevelIrp <= 0xFFFF )
    goto LABEL_41;
  if ( !v10 || (v21 = *(_QWORD *)(TopLevelIrp + 32)) != 0 && (*(_DWORD *)(v21 + 4) & 0x200) != 0 )
  {
    if ( TopLevelIrp != 2147483650 )
    {
LABEL_9:
      HIDWORD(v28[0]) = 0;
      v28[3] = TopLevelIrp;
      v28[4] = 0LL;
      LOBYTE(v28[0]) = v9;
      BYTE2(v28[0]) = 0;
      if ( v10 )
      {
        *(_OWORD *)&v28[1] = *(_OWORD *)(TopLevelIrp + 8);
        BYTE1(v28[0]) = 1;
      }
      else
      {
        *(_OWORD *)&v28[1] = 0LL;
        BYTE1(v28[0]) = 0;
      }
      TopLevelIrp = (ULONG_PTR)v28;
      goto LABEL_12;
    }
LABEL_41:
    v9 = 0;
    goto LABEL_9;
  }
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 4) != 0 && (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
  {
    KeEnterCriticalRegion();
    if ( (_QWORD *)TopLevelIrp == v28 )
      NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v7);
    if ( (_QWORD *)TopLevelIrp == v28 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1835670LL);
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v13 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0LL, &BugCheckParameter2);
  v26 = v13;
  if ( v13 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v23 = alloca(464LL);
    BugCheckParameter2 = (ULONG_PTR)&v25;
    LOBYTE(v22) = 1;
    v13 = NtfsInitializeIrpContext(a2, v22, 0LL, &BugCheckParameter2);
    v26 = v13;
  }
  if ( v13 < 0 )
  {
    v24 = v26;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v26, 1835633LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v24, v14, (v24 & 0x80000000) == 0);
    return v24;
  }
  KeEnterCriticalRegion();
  v15 = *(_QWORD *)(TopLevelIrp + 32);
  v16 = BugCheckParameter2;
  if ( v15 )
  {
    *(_DWORD *)(BugCheckParameter2 + 392) |= *(_DWORD *)(v15 + 396);
  }
  else
  {
    *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
    *(_QWORD *)(TopLevelIrp + 32) = v16;
    *(_DWORD *)(v16 + 8) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)TopLevelIrp);
    if ( *(_BYTE *)(TopLevelIrp + 1) )
      *(_DWORD *)(v16 + 392) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
  }
  v17 = *(_DWORD *)(v16 + 392) & 0xFFFFFBFF;
  *(_DWORD *)(v16 + 392) = v17;
  *(_DWORD *)(v16 + 396) |= v17;
  *(_QWORD *)(v16 + 104) = *(_QWORD *)(TopLevelIrp + 32);
  while ( 1 )
  {
    if ( v13 == -1073741432 )
      NtfsCheckpointForLogFileFull(v16);
    if ( !v16 )
      goto LABEL_33;
    NtfsPreRequestProcessingExtend(v16);
    if ( (*(_BYTE *)(v16 + 25) & 4) == 0 )
    {
      IoGetStackLimits(LowLimit, &HighLimit);
      if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        v26 = NtfsCommonReadOnNewStack(v16, a2, v7);
      else
        v26 = NtfsCommonRead((char *)v16, (_IRP *)a2);
      v13 = v26;
      goto LABEL_33;
    }
    v13 = NtfsCompleteMdl(v16, a2);
    v26 = v13;
    if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
      break;
LABEL_33:
    if ( v13 != -1073741608 && v13 != -1073741432 )
      goto LABEL_35;
  }
  v13 = -1073741816;
  v19 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835715LL);
  LOBYTE(v18) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v19, a2, 3221225480LL, v18, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835716LL);
  v26 = -1073741816;
LABEL_35:
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
