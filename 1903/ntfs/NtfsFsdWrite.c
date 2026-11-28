/*
 * XREFs of NtfsFsdWrite @ 0x1C000C2D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsPagingFileIo @ 0x1C002EC40 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004BB9C (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C004BBD4 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C01D0A4C (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // esi
  _BYTE *v4; // rdi
  int v5; // r12d
  char v6; // r15
  bool v7; // r14
  ULONG_PTR TopLevelIrp; // rbx
  __int64 v9; // r9
  __int64 v10; // r14
  int v11; // ecx
  BOOLEAN IsOperationSynchronous; // al
  __int64 v13; // r9
  char v14; // al
  __int64 v15; // rax
  unsigned int v16; // eax
  char v17; // r15
  NTSTATUS v18; // eax
  char v19; // bl
  __int64 v20; // r9
  ULONG_PTR v21; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  void *v25; // rsp
  unsigned __int32 v26; // ebx
  __int64 v27; // [rsp-30h] [rbp-290h] BYREF
  _BYTE v28[560]; // [rsp+0h] [rbp-260h] BYREF
  char v29; // [rsp+260h] [rbp+0h]
  NTSTATUS v30; // [rsp+264h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+268h] [rbp+8h] BYREF
  int v32; // [rsp+270h] [rbp+10h]
  _QWORD v33[2]; // [rsp+278h] [rbp+18h] BYREF
  _QWORD v34[5]; // [rsp+288h] [rbp+28h] BYREF
  __int64 v35; // [rsp+2B0h] [rbp+50h]
  __int64 v36; // [rsp+2B8h] [rbp+58h]

  v35 = a2;
  memset(v34, 0, sizeof(v34));
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v32 = 0;
  v6 = 1;
  v7 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v7 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_42;
    if ( v7 )
    {
      v23 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v23 || (*(_DWORD *)(v23 + 4) & 0x200) == 0 )
        goto LABEL_6;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_42:
      v6 = 0;
  }
  v34[3] = TopLevelIrp;
  v34[4] = 0LL;
  LOBYTE(v34[0]) = v6;
  BYTE2(v34[0]) = 0;
  if ( v7 )
  {
    *(_OWORD *)&v34[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v34[0]) = 1;
  }
  else
  {
    *(_OWORD *)&v34[1] = 0LL;
    BYTE1(v34[0]) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v34;
LABEL_6:
  v33[1] = TopLevelIrp;
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v36 = v10;
  if ( v10 && (v11 = *(_DWORD *)(*(_QWORD *)(v10 + 168) + 4LL), (v11 & 4) != 0) && (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
  {
    v17 = 1;
    v29 = 1;
    if ( (v11 & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_16;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490776LL);
    LOBYTE(v9) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225763LL, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490777LL);
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0LL, &BugCheckParameter2);
    v30 = v3;
    if ( v3 == -1073741670
      && IoIsOperationSynchronous((PIRP)a2)
      && (*(_DWORD *)(a2 + 16) & 2) != 0
      && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
    {
      v25 = alloca(608LL);
      v4 = v28;
      BugCheckParameter2 = (ULONG_PTR)v28;
      v33[0] = v28;
      if ( &v27 != (__int64 *)-48LL )
        memset(v28, 0, 0x1F0uLL);
      LOBYTE(v24) = 1;
      v3 = NtfsInitializeIrpContextInternal(a2, v24, 0LL, v33);
      if ( !v3 )
        *(_WORD *)(v33[0] + 2LL) = 600;
      v30 = v3;
    }
    else
    {
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v26 = v30;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v30, 2490754LL);
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v26, v13, (v26 & 0x80000000) == 0);
      return v26;
    }
    else
    {
      v14 = v4[25];
      if ( (v14 & 2) != 0 && (v14 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v15 = *(_QWORD *)(TopLevelIrp + 32);
      if ( v15 )
      {
        *((_DWORD *)v4 + 106) |= *(_DWORD *)(v15 + 428);
      }
      else
      {
        *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
        *(_QWORD *)(TopLevelIrp + 32) = v4;
        *((_DWORD *)v4 + 2) |= 0x100000u;
        IoSetTopLevelIrp((PIRP)TopLevelIrp);
        if ( *(_BYTE *)(TopLevelIrp + 1) )
          *((_DWORD *)v4 + 106) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 428LL);
      }
      v16 = *((_DWORD *)v4 + 106) & 0xFFFFFBFF;
      *((_DWORD *)v4 + 106) = v16;
      *((_DWORD *)v4 + 107) |= v16;
      *((_QWORD *)v4 + 17) = *(_QWORD *)(TopLevelIrp + 32);
      v17 = 0;
      v29 = 0;
LABEL_16:
      while ( !v17 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v30 = KeWaitForSingleObject((PVOID)(*((_QWORD *)v4 + 25) + 8LL), Executive, 0, 0, 0LL);
          NtfsFreeIoContext(v4);
          v30 = *(_DWORD *)(a2 + 48);
          if ( v30 < 0 )
          {
            v3 = v30;
            v21 = BugCheckParameter2;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, (unsigned int)v30, 2490848LL);
            LOBYTE(v20) = v35 != 0;
            NtfsExtendedCompleteRequestInternal(v21, a2, (unsigned int)v3, v20, 0);
            goto LABEL_40;
          }
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((_DWORD)v4);
        if ( (v4[25] & 4) != 0 )
          v18 = NtfsCompleteMdl(v4, a2);
        else
          v18 = NtfsCommonWrite(v4);
        v30 = v18;
        v3 = v18;
        v32 = ++v5;
        if ( v18 != -1073741608 && v18 != -1073741432 && v18 != 871 || (_QWORD *)TopLevelIrp != v34 )
          goto LABEL_40;
      }
      if ( (_QWORD *)TopLevelIrp == v34 )
        v19 = 0;
      else
        v19 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
      NtfsPagingFileIo(a2, v10);
      if ( v19 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490805LL);
      v30 = 259;
LABEL_40:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
