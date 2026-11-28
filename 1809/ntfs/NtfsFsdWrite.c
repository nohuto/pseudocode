/*
 * XREFs of NtfsFsdWrite @ 0x1C001D890
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsPagingFileIo @ 0x1C00303F0 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004B6C8 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C004B700 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCompleteMdl @ 0x1C01BE394 (NtfsCompleteMdl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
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
  BOOLEAN IsOperationSynchronous; // al
  __int64 v12; // r9
  char v13; // al
  __int64 v14; // rax
  unsigned int v15; // eax
  char v16; // r15
  unsigned __int32 v17; // eax
  char v18; // bl
  __int64 v19; // r9
  ULONG_PTR v20; // rbx
  __int64 v22; // rax
  void *v23; // rsp
  int v24; // ebx
  _BYTE v25[528]; // [rsp+0h] [rbp-240h] BYREF
  char v26; // [rsp+240h] [rbp+0h]
  unsigned __int32 v27; // [rsp+244h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+248h] [rbp+8h] BYREF
  int v29; // [rsp+250h] [rbp+10h]
  ULONG_PTR v30; // [rsp+258h] [rbp+18h]
  _QWORD v31[5]; // [rsp+260h] [rbp+20h] BYREF
  __int64 v32; // [rsp+288h] [rbp+48h]
  __int64 v33; // [rsp+290h] [rbp+50h]

  v32 = a2;
  memset(v31, 0, sizeof(v31));
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v29 = 0;
  v5 = 1;
  v6 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v6 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_42;
    if ( v6 )
    {
      v22 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v22 || (*(_DWORD *)(v22 + 4) & 0x200) == 0 )
        goto LABEL_6;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_42:
      v5 = 0;
  }
  HIDWORD(v31[0]) = 0;
  v31[3] = TopLevelIrp;
  v31[4] = 0LL;
  LOBYTE(v31[0]) = v5;
  BYTE2(v31[0]) = 0;
  if ( v6 )
  {
    *(_OWORD *)&v31[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v31[0]) = 1;
  }
  else
  {
    *(_OWORD *)&v31[1] = 0LL;
    BYTE1(v31[0]) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v31;
LABEL_6:
  v30 = TopLevelIrp;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v33 = v9;
  if ( v9 && (v10 = *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL), (v10 & 4) != 0) && (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v16 = 1;
    v26 = 1;
    if ( (v10 & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_16;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490781LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741533, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490782LL);
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (_SLIST_ENTRY ***)&BugCheckParameter2);
    v27 = v3;
    if ( v3 == -1073741670
      && IoIsOperationSynchronous((PIRP)a2)
      && (*(_DWORD *)(a2 + 16) & 2) != 0
      && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
    {
      v23 = alloca(576LL);
      v4 = v25;
      BugCheckParameter2 = (ULONG_PTR)v25;
      v3 = NtfsInitializeLocalIrpContext(a2, (__int64)v25);
      v27 = v3;
    }
    else
    {
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v24 = v27;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 2490759LL);
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v24, v12, v24 >= 0);
      return (unsigned int)v24;
    }
    else
    {
      v13 = v4[25];
      if ( (v13 & 2) != 0 && (v13 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v14 = *(_QWORD *)(TopLevelIrp + 32);
      if ( v14 )
      {
        *((_DWORD *)v4 + 98) |= *(_DWORD *)(v14 + 396);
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
      v15 = *((_DWORD *)v4 + 98) & 0xFFFFFBFF;
      *((_DWORD *)v4 + 98) = v15;
      *((_DWORD *)v4 + 99) |= v15;
      *((_QWORD *)v4 + 13) = *(_QWORD *)(TopLevelIrp + 32);
      v16 = 0;
      v26 = 0;
LABEL_16:
      while ( !v16 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v27 = KeWaitForSingleObject((PVOID)(*((_QWORD *)v4 + 21) + 8LL), Executive, 0, 0, 0LL);
          NtfsFreeIoContext((__int64)v4);
          v3 = *(_DWORD *)(a2 + 48);
          v27 = v3;
          if ( v3 < 0 )
          {
            v3 = v27;
            v20 = BugCheckParameter2;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v27, 2490853LL);
            LOBYTE(v19) = v32 != 0;
            NtfsExtendedCompleteRequestInternal(v20, (_IRP *)a2, v3, v19, 0);
            goto LABEL_40;
          }
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((__int64)v4, v3);
        if ( (v4[25] & 4) != 0 )
          v17 = NtfsCompleteMdl(v4, a2);
        else
          v17 = NtfsCommonWrite((int)v4, a2);
        v27 = v17;
        v3 = v17;
        ++v29;
        if ( v17 != -1073741608 && v17 != -1073741432 && v17 != 871 || (_QWORD *)TopLevelIrp != v31 )
          goto LABEL_40;
      }
      if ( (_QWORD *)TopLevelIrp == v31 )
        v18 = 0;
      else
        v18 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
      NtfsPagingFileIo(a2, v9);
      if ( v18 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490810LL);
      v27 = 259;
LABEL_40:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
