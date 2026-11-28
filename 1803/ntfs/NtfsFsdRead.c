/*
 * XREFs of NtfsFsdRead @ 0x1C0016170
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x1C002C028 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0046E4C (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C0046E78 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v4; // r12d
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // r15
  __int64 v8; // rax
  char v9; // si
  bool v10; // di
  ULONG_PTR TopLevelIrp; // rbx
  BOOLEAN IsOperationSynchronous; // al
  int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r9
  ULONG_PTR v19; // rbx
  void *v21; // rsp
  __int64 v22; // rax
  unsigned int v23; // ebx
  char v24; // [rsp+0h] [rbp-1D0h] BYREF
  unsigned int v25; // [rsp+1D0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1D8h] [rbp+8h] BYREF
  int v27; // [rsp+1E0h] [rbp+10h]
  _QWORD v28[5]; // [rsp+1E8h] [rbp+18h] BYREF
  __int64 v29; // [rsp+210h] [rbp+40h]
  __int64 v30; // [rsp+218h] [rbp+48h]

  v29 = a2;
  memset(v28, 0, sizeof(v28));
  BugCheckParameter2 = 0LL;
  v4 = 0;
  v27 = 0;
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
    goto LABEL_56;
LABEL_6:
  v30 = v7;
  if ( !v7 )
  {
LABEL_56:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835311LL);
    LOBYTE(v3) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225488LL, v3, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835312LL);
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
    goto LABEL_40;
  if ( !v10 || (v22 = *(_QWORD *)(TopLevelIrp + 32)) != 0 && (*(_DWORD *)(v22 + 4) & 0x200) != 0 )
  {
    if ( TopLevelIrp != 2147483650 )
    {
LABEL_9:
      HIDWORD(v28[0]) = 0;
      v28[3] = TopLevelIrp;
      v28[4] = 0LL;
      LOBYTE(v28[0]) = v9;
      BYTE3(v28[0]) = 0;
      if ( v10 )
      {
        *(_OWORD *)&v28[1] = *(_OWORD *)(TopLevelIrp + 8);
        BYTE1(v28[0]) = 1;
        BYTE2(v28[0]) = *(_BYTE *)(TopLevelIrp + 2);
      }
      else
      {
        *(_OWORD *)&v28[1] = 0LL;
        *(_WORD *)((char *)v28 + 1) = 0;
      }
      TopLevelIrp = (ULONG_PTR)v28;
      goto LABEL_12;
    }
LABEL_40:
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
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1835375LL);
    return 259LL;
  }
  if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    v21 = alloca(464LL);
    BugCheckParameter2 = (ULONG_PTR)&v24;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v13 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0LL, &BugCheckParameter2);
  v25 = v13;
  if ( v13 < 0 )
  {
    v23 = v25;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v25, 1835338LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v23, v14, 0);
    return v23;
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
      goto LABEL_30;
    NtfsPreRequestProcessingExtend(v16);
    if ( (*(_BYTE *)(v16 + 29) & 4) == 0 )
    {
      v13 = NtfsCommonRead(v16, a2);
      v25 = v13;
      goto LABEL_30;
    }
    v13 = NtfsCompleteMdl(v16, a2);
    v25 = v13;
    if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
      break;
LABEL_30:
    v27 = ++v4;
    if ( v13 != -1073741608 && v13 != -1073741432 )
      goto LABEL_32;
  }
  v13 = -1073741816;
  v19 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835420LL);
  LOBYTE(v18) = v29 != 0;
  NtfsExtendedCompleteRequestInternal(v19, a2, 3221225480LL, v18, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835421LL);
  v25 = -1073741816;
LABEL_32:
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
