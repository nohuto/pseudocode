/*
 * XREFs of NtfsFsdClose @ 0x1C00CD5F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueueClose @ 0x1C0007420 (NtfsQueueClose.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonClose @ 0x1C00FBD70 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C014A44C (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C014A55C (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  _IRP *v2; // rsi
  int v3; // r15d
  int v4; // ebx
  _SLIST_ENTRY **v5; // rdi
  __int64 v6; // r12
  __int64 v7; // r14
  _SLIST_ENTRY *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v13; // rbx
  char v14; // cl
  int v15; // ecx
  char v16; // r13
  int v17; // eax
  _SLIST_ENTRY *v18; // rbx
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rdx
  _SLIST_ENTRY *Next; // rcx
  __int64 v24; // r9
  __int64 v25; // r9
  char v26; // si
  _SLIST_ENTRY *v27; // r13
  PIRP TopLevelIrp; // rax
  _SLIST_ENTRY **v29; // r14
  __int64 v30; // rcx
  _SLIST_ENTRY *v31; // rax
  bool v32; // sf
  int v33; // [rsp+50h] [rbp-B8h]
  _SLIST_ENTRY **v34; // [rsp+58h] [rbp-B0h] BYREF
  int v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+68h] [rbp-A0h]
  __int64 v37; // [rsp+70h] [rbp-98h]
  _SLIST_ENTRY *v38; // [rsp+78h] [rbp-90h] BYREF
  __int64 v39; // [rsp+80h] [rbp-88h]
  ULONG_PTR v40; // [rsp+88h] [rbp-80h]
  __int64 v41; // [rsp+90h] [rbp-78h]
  _BYTE v42[40]; // [rsp+98h] [rbp-70h] BYREF
  PKTHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v44; // [rsp+110h] [rbp+8h]
  _IRP *v45; // [rsp+118h] [rbp+10h]

  v45 = (_IRP *)a2;
  v2 = (_IRP *)a2;
  memset(v42, 0, sizeof(v42));
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v34 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v41 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  v36 = v7;
  if ( !v7 )
    goto LABEL_12;
  v39 = *(_QWORD *)(v7 + 176);
  v8 = *(_SLIST_ENTRY **)(v6 + 32);
  v38 = v8;
  v37 = *(_QWORD *)(v7 + 168);
  if ( !v8 )
  {
    v35 = 5;
    goto LABEL_7;
  }
  v35 = *((unsigned __int8 *)&v8[5].Next + 8);
  if ( v35 == 1 )
  {
LABEL_12:
    NtfsExtendedCompleteRequestInternal(0LL, v45, 0, 1LL, 1);
    return 0LL;
  }
LABEL_7:
  v9 = v39;
  v10 = *(_QWORD *)(v39 + 208);
  if ( v6 == v10 )
  {
    v11 = *(_QWORD *)(v10 + 24);
    if ( v11 )
    {
      if ( (*(_DWORD *)(v11 + 184) & 0x4000) == 0 )
      {
        *(_WORD *)(v10 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v9 + 208) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v9 + 208) + 96LL) = 0LL;
      }
    }
    *(_QWORD *)(v9 + 208) = 0LL;
    goto LABEL_12;
  }
  KeEnterCriticalRegion();
  v44 = *(_WORD *)(v6 + 75) == 0;
  if ( v8 )
  {
    v13 = v37;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v37 + 104) + 8LL));
    if ( (HIDWORD(v8->Next) & 0x80000) == 0 )
      _InterlockedOr((volatile signed __int32 *)&v8->Next + 1, 0x80000u);
    v14 = 0;
    if ( (*(_DWORD *)(v37 + 4) & 0x40000000) == 0 )
      v14 = v44;
    v44 = v14;
    if ( (HIDWORD(v8->Next) & 0x10000000) != 0 )
    {
      if ( (HIDWORD(v8->Next) & 0x4000) == 0 )
        _InterlockedOr((volatile signed __int32 *)&v8->Next + 1, 0x4000u);
      *(_QWORD *)(v6 + 96) = 0LL;
      *(_DWORD *)(v6 + 88) = 0;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
    v2 = v45;
    v4 = 0;
    v5 = v34;
    v8 = v38;
    v7 = v36;
  }
  v40 = NtfsInitializeTopLevelIrp((ULONG_PTR)v42, 0, 0);
  v15 = *(_DWORD *)(v37 + 4);
  v16 = (v15 & 4) != 0 || v35 == 5 || v8 && ((*(_DWORD *)(&v8->Next + 1) & 4) != 0 || (v15 & 0x40000000) != 0);
  if ( *(_QWORD *)(v6 + 96) && !*(_WORD *)(v6 + 88) )
    *(_WORD *)(v6 + 88) = 1;
  if ( (*(_DWORD *)(v6 + 80) & 0x4000) == 0 )
  {
    if ( (v17 = *(_DWORD *)(v7 + 240), v17 == 128) && *(_WORD *)v7 == 1797
      || v17 == 160
      && *(_WORD *)(v7 + 248) == 8
      && **(_QWORD **)(v7 + 256) == *(_QWORD *)L"$I30"
      && (unsigned __int16)(*(_WORD *)v7 - 1795) <= 1u )
    {
      FsRtlCheckOplockEx((POPLOCK)(v7 + 88), v2, 0, 0LL, 0LL, 0LL);
    }
  }
  while ( 1 )
  {
    if ( v5 )
    {
      if ( v4 == -1073741432 )
        NtfsCheckpointForLogFileFull(v5);
      goto LABEL_71;
    }
    v4 = NtfsInitializeIrpContext((__int64)v2, 0, 0, &v34);
    v33 = v4;
    if ( v4 >= 0 )
      break;
    _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
    v18 = v38;
    v19 = v36;
    TxfCheckForFloaterDelete(*(_QWORD *)(v6 + 40), v36, v38);
    if ( v18 )
    {
      v20 = *((_QWORD *)&v18[4].Next + 1);
      v21 = v37;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v37 + 104) + 8LL));
      if ( *((_QWORD *)&v18[4].Next + 1) )
      {
        v22 = *((_QWORD *)&v18[3].Next + 1);
        Next = v18[4].Next;
        if ( *(_SLIST_ENTRY **)(v22 + 8) != (_SLIST_ENTRY *)(&v18[3].Next + 1)
          || Next->Next != (_SLIST_ENTRY *)(&v18[3].Next + 1) )
        {
          __fastfail(3u);
        }
        Next->Next = (_SLIST_ENTRY *)v22;
        *(_QWORD *)(v22 + 8) = Next;
        *((_QWORD *)&v18[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v21 + 104) + 8LL));
      NtfsDeleteCcb(v21, &v38);
    }
    else
    {
      LODWORD(v20) = 0;
    }
    NtfsDecrementCloseCounts(0, v19, v20, v16, v44, 1, 0LL);
    v4 = v33;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 524664LL);
    LOBYTE(v24) = v45 != 0LL;
    NtfsExtendedCompleteRequestInternal(0LL, v45, v33, v24, 0);
    v2 = 0LL;
    v45 = 0LL;
    v5 = v34;
    if ( v33 != -1073741608 && v33 != -1073741432 )
      goto LABEL_80;
    v7 = v36;
  }
  v5 = v34;
  NtfsUpdateIrpContextWithTopLevel((__int64)v34, v40);
  if ( v5 == (_SLIST_ENTRY **)v5[13] && *(_BYTE *)IoGetTopLevelIrp() )
  {
    if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C00901D0 )
    {
      *((_DWORD *)v5 + 2) |= 1u;
      goto LABEL_71;
    }
    CurrentThread = KeGetCurrentThread();
    if ( KeQueryPriorityThread(CurrentThread) < 16 )
    {
      v5 = v34;
      v7 = v36;
      goto LABEL_71;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524707LL);
    v4 = 259;
    v33 = 259;
    v5 = v34;
  }
  else
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 104LL) + 64LL))
      && !LODWORD(v5[13][1].Next) )
    {
LABEL_71:
      NtfsPreRequestProcessingExtend((__int64)v5, v4);
      if ( (*(_DWORD *)(v7 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v7 + 168) + 268LL) )
      {
        v4 = NtfsCommonClose((_DWORD)v5, v7, v37, v39, (__int64)&v38, *(_QWORD *)(v6 + 40), v35, v44, 0);
        v33 = v4;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524750LL);
        v4 = 259;
        v33 = 259;
        v5 = v34;
      }
      goto LABEL_80;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524722LL);
    v4 = 259;
    v33 = 259;
    v5 = v34;
  }
LABEL_80:
  if ( v4 != 259 )
  {
    if ( !v4 )
    {
      *(_QWORD *)(v6 + 24) = 0LL;
      *(_QWORD *)(v6 + 32) = 0LL;
      *(_QWORD *)(v6 + 40) = 0LL;
    }
    if ( NtfsStatusDebugFlags )
    {
      v32 = v33 < 0;
      if ( !v33 )
      {
LABEL_101:
        LOBYTE(v3) = !v32;
        LOBYTE(v25) = v45 != 0LL;
        NtfsExtendedCompleteRequestInternal(0LL, v45, v33, v25, v3);
        KeLeaveCriticalRegion();
        return (unsigned int)v33;
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 524926LL);
    }
    v32 = v33 < 0;
    goto LABEL_101;
  }
  v26 = 0;
  v27 = *(_SLIST_ENTRY **)(v6 + 40);
  if ( ((_DWORD)v5[1] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *((_DWORD *)v5 + 2) &= ~0x100000u;
  }
  *(_QWORD *)(v6 + 24) = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *((_DWORD *)v5 + 1) |= 0x400u;
  LOBYTE(v25) = v45 != 0LL;
  v29 = v34;
  NtfsExtendedCompleteRequestInternal((__int64)v34, v45, 0, v25, 1);
  v30 = v36;
  v29[9] = (_SLIST_ENTRY *)v36;
  v31 = v38;
  v29[21] = v38;
  v29[23] = v27;
  *((_DWORD *)v29 + 5) = v35;
  if ( v31 )
  {
    if ( !v44 )
    {
      *(_WORD *)(v6 + 75) = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v39 + 256));
      v29 = v34;
      v30 = v36;
    }
    *((_DWORD *)v5 + 2) |= 0x4000u;
  }
  if ( (*(_DWORD *)(v30 + 184) & 0x200000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v30 + 184), 0xFFDFFFFF);
    if ( !*(_DWORD *)(*(_QWORD *)(v36 + 168) + 268LL) )
    {
      v26 = 1;
      if ( (*(_WORD *)(v36 + 444) & 0x80FF) != 0 )
        v26 = (*(_BYTE *)(v36 + 4) & 0x20) == 0;
    }
    v29 = v34;
  }
  NtfsQueueClose((__int64)v29, v26);
  KeLeaveCriticalRegion();
  return 0LL;
}
