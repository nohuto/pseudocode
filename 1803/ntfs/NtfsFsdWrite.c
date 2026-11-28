/*
 * XREFs of NtfsFsdWrite @ 0x1C000E2F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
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

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // esi
  _BYTE *v4; // rdi
  char v5; // r14
  bool v6; // r15
  ULONG_PTR TopLevelIrp; // rbx
  __int64 v8; // r9
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // rdx
  void *v12; // rsp
  __int64 v13; // r9
  BOOLEAN IsOperationSynchronous; // al
  char v15; // al
  __int64 v16; // rax
  unsigned int v17; // eax
  char v18; // r15
  NTSTATUS v19; // eax
  char v20; // bl
  __int64 v21; // r9
  ULONG_PTR v22; // rbx
  __int64 v24; // rax
  unsigned __int32 v25; // ebx
  _BYTE Context1[528]; // [rsp+10h] [rbp-240h] BYREF
  char v27; // [rsp+250h] [rbp+0h]
  NTSTATUS v28; // [rsp+254h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+258h] [rbp+8h] BYREF
  int v30; // [rsp+260h] [rbp+10h]
  _QWORD v31[5]; // [rsp+268h] [rbp+18h] BYREF
  _QWORD v32[2]; // [rsp+290h] [rbp+40h] BYREF
  __int64 v33; // [rsp+2A0h] [rbp+50h]
  __int64 v34; // [rsp+2A8h] [rbp+58h]

  v33 = a2;
  memset(v31, 0, sizeof(v31));
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v30 = 0;
  v5 = 1;
  v6 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v6 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_46;
    if ( v6 )
    {
      v24 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v24 || (*(_DWORD *)(v24 + 4) & 0x200) == 0 )
        goto LABEL_6;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_46:
      v5 = 0;
  }
  HIDWORD(v31[0]) = 0;
  v31[3] = TopLevelIrp;
  v31[4] = 0LL;
  LOBYTE(v31[0]) = v5;
  BYTE3(v31[0]) = 0;
  if ( v6 )
  {
    *(_OWORD *)&v31[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v31[0]) = 1;
    BYTE2(v31[0]) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_OWORD *)&v31[1] = 0LL;
    *(_WORD *)((char *)v31 + 1) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v31;
LABEL_6:
  v32[1] = TopLevelIrp;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v34 = v9;
  if ( v9 && (v10 = *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL), (v10 & 4) != 0) && (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v18 = 1;
    v27 = 1;
    if ( (v10 & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_20;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490777LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225763LL, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490778LL);
    return 3221225763LL;
  }
  else
  {
    if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v12 = alloca(576LL);
      v4 = Context1;
      BugCheckParameter2 = (ULONG_PTR)Context1;
      v32[0] = Context1;
      LOBYTE(v11) = 1;
      v3 = NtfsInitializeIrpContext(a2, v11, 0LL, v32);
      if ( !v3 )
        *(_WORD *)(v32[0] + 2LL) = 568;
      v28 = v3;
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
      v3 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0LL, &BugCheckParameter2);
      v28 = v3;
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v25 = v28;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, 2490755LL);
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v25, v13, (v25 & 0x80000000) == 0);
      return v25;
    }
    else
    {
      v15 = v4[29];
      if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v16 = *(_QWORD *)(TopLevelIrp + 32);
      if ( v16 )
      {
        *((_DWORD *)v4 + 98) |= *(_DWORD *)(v16 + 396);
      }
      else
      {
        *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
        *(_QWORD *)(TopLevelIrp + 32) = v4;
        *((_DWORD *)v4 + 2) |= 0x100000u;
        IoSetTopLevelIrp((PIRP)TopLevelIrp);
        if ( *(_BYTE *)(TopLevelIrp + 1) )
          *((_DWORD *)v4 + 98) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
      }
      v17 = *((_DWORD *)v4 + 98) & 0xFFFFFBFF;
      *((_DWORD *)v4 + 98) = v17;
      *((_DWORD *)v4 + 99) |= v17;
      *((_QWORD *)v4 + 13) = *(_QWORD *)(TopLevelIrp + 32);
      v18 = 0;
      v27 = 0;
LABEL_20:
      while ( !v18 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v28 = KeWaitForSingleObject((PVOID)(*((_QWORD *)v4 + 21) + 8LL), Executive, 0, 0, 0LL);
          NtfsFreeIoContext(v4);
          v28 = *(_DWORD *)(a2 + 48);
          if ( v28 < 0 )
          {
            v3 = v28;
            v22 = BugCheckParameter2;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, (unsigned int)v28, 2490849LL);
            LOBYTE(v21) = v33 != 0;
            NtfsExtendedCompleteRequestInternal(v22, a2, (unsigned int)v3, v21, 0);
            goto LABEL_44;
          }
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((_DWORD)v4);
        if ( (v4[29] & 4) != 0 )
          v19 = NtfsCompleteMdl(v4, a2);
        else
          v19 = NtfsCommonWrite(v4);
        v28 = v19;
        v3 = v19;
        ++v30;
        if ( v19 != -1073741608 && v19 != -1073741432 && v19 != 871 || (_QWORD *)TopLevelIrp != v31 )
          goto LABEL_44;
      }
      if ( (_QWORD *)TopLevelIrp == v31 )
        v20 = 0;
      else
        v20 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
      NtfsPagingFileIo(a2, v9);
      if ( v20 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490806LL);
      v28 = 259;
LABEL_44:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
