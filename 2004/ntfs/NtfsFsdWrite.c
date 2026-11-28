/*
 * XREFs of NtfsFsdWrite @ 0x1C0023BC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsFreeIoContext @ 0x1C0017F08 (NtfsFreeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsPagingFileIo @ 0x1C0031950 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004F360 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C004F398 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D1DC8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C01F81B0 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, unsigned __int64 a2)
{
  int v3; // esi
  _BYTE *v4; // rdi
  int v5; // r12d
  bool v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r13
  __int64 v9; // r8
  __int64 v10; // rax
  ULONG_PTR v11; // rbx
  __int64 v12; // r9
  BOOLEAN IsOperationSynchronous; // al
  __int64 v14; // r9
  char v15; // al
  __int64 v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // eax
  char v19; // bl
  __int64 v20; // r9
  void *v22; // rsp
  int v23; // ebx
  __int64 v24; // [rsp-30h] [rbp-290h] BYREF
  _BYTE v25[560]; // [rsp+0h] [rbp-260h] BYREF
  bool v26; // [rsp+260h] [rbp+0h]
  unsigned int v27; // [rsp+264h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+268h] [rbp+8h] BYREF
  int v29; // [rsp+270h] [rbp+10h]
  __int64 v30; // [rsp+278h] [rbp+18h] BYREF
  _BYTE *v31; // [rsp+280h] [rbp+20h] BYREF
  unsigned __int64 v32; // [rsp+288h] [rbp+28h]
  ULONG_PTR v33; // [rsp+290h] [rbp+30h]
  __int64 v34; // [rsp+298h] [rbp+38h]
  _OWORD v35[2]; // [rsp+2A0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+2C0h] [rbp+60h]

  v32 = a2;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v29 = 0;
  v6 = 0;
  v26 = 0;
  v30 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
  v34 = v8;
  if ( v8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 4) != 0 )
      v6 = (*(_DWORD *)(v8 + 184) & 0x10) != 0;
    v26 = v6;
  }
  v9 = 0LL;
  v10 = *(_QWORD *)(v7 + 40);
  if ( *(_WORD *)(v10 + 2) >= 0x2B20u )
    v9 = v10 + 336;
  v11 = NtfsInitializeTopLevelIrp((__int64)v35, 0, v9);
  v33 = v11;
  if ( v6 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 1) == 0 )
    {
      KeEnterCriticalRegion();
      goto LABEL_16;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490785LL);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490786LL);
    return 3221225763LL;
  }
  else
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v3 = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0, &BugCheckParameter2);
    v27 = v3;
    if ( v3 == -1073741670
      && IoIsOperationSynchronous((PIRP)a2)
      && (*(_DWORD *)(a2 + 16) & 2) != 0
      && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
    {
      v22 = alloca(608LL);
      v4 = v25;
      BugCheckParameter2 = (ULONG_PTR)v25;
      v31 = v25;
      if ( &v24 != (__int64 *)-48LL )
        memset(v25, 0, 0x1F0uLL);
      v3 = NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v31);
      if ( !v3 )
        *((_WORD *)v31 + 1) = 600;
      v27 = v3;
    }
    else
    {
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      v23 = v27;
      if ( NtfsStatusDebugFlags && v27 < 0xFFFFFFED && v27 != -1073741802 && v27 + 2147483643 > 1 && v27 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(0LL, v27, 2490763LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v23, v14, v23 >= 0);
      return (unsigned int)v23;
    }
    else
    {
      v15 = v4[29];
      if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
        *(_QWORD *)(a2 + 8) = 0LL;
      KeEnterCriticalRegion();
      v16 = *(_QWORD *)(v11 + 32);
      if ( v16 )
      {
        *((_DWORD *)v4 + 106) |= *(_DWORD *)(v16 + 428);
      }
      else
      {
        *(_DWORD *)(v11 + 4) = 1397118030;
        *(_QWORD *)(v11 + 32) = v4;
        *((_DWORD *)v4 + 3) |= 0x100000u;
        IoSetTopLevelIrp((PIRP)v11);
        if ( *(_BYTE *)(v11 + 1) )
          *((_DWORD *)v4 + 106) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 24) + 32LL) + 428LL);
      }
      v17 = *((_DWORD *)v4 + 106) & 0xFFFFFBFF;
      *((_DWORD *)v4 + 106) = v17;
      *((_DWORD *)v4 + 107) |= v17;
      *((_QWORD *)v4 + 17) = *(_QWORD *)(v11 + 32);
LABEL_16:
      while ( !v6 )
      {
        if ( v3 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v4);
        }
        else if ( v3 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          NtfsWaitForOplockCompletionEvent(v4, a2, 0LL, *((_QWORD *)v4 + 25) + 8LL, 5, 0);
          v27 = 0;
          NtfsFreeIoContext((__int64)v4);
          v3 = *(_DWORD *)(a2 + 48);
          v27 = v3;
          if ( v3 < 0 )
          {
            v3 = v27;
            if ( NtfsStatusDebugFlags
              && v27 < 0xFFFFFFED
              && v27 != -1073741802
              && v27 + 2147483643 > 1
              && v27 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v27, 2490859LL);
            }
            LOBYTE(v20) = v32 != 0;
            NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, v3, v20, 0);
            goto LABEL_46;
          }
        }
        else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded((unsigned int)v3) )
        {
          LODWORD(v30) = 8;
          HIDWORD(v30) = v3;
          CcErrorCallbackRoutine(&v30);
        }
        if ( v4 )
          NtfsPreRequestProcessingExtend((__int64)v4, v3);
        if ( (v4[29] & 4) != 0 )
          v18 = NtfsCompleteMdl(v4, a2);
        else
          v18 = NtfsCommonWrite((int)v4, a2);
        v27 = v18;
        v3 = v18;
        v29 = ++v5;
        if ( !v18
          || v18 != -1073741608
          && v18 != -1073741432
          && v18 != 871
          && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v18)
          || (_OWORD *)v11 != v35 )
        {
          goto LABEL_46;
        }
      }
      if ( (_OWORD *)v11 == v35 )
        v19 = 0;
      else
        v19 = NtfsSetTopLevelWithoutIrpContext(v11);
      NtfsPagingFileIo(a2, v8);
      if ( v19 )
        NtfsRestoreTopLevelIrpWithoutContext();
      v3 = 259;
      v27 = 259;
LABEL_46:
      KeLeaveCriticalRegion();
      return (unsigned int)v3;
    }
  }
}
