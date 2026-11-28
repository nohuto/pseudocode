/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001C340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C000574C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C00057F0 (NtfsFreeReservedBuffer.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001C6B0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C001C900 (NtfsReleaseRangeInternal.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003DEF8 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C003DF70 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C004C864 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  ERESOURCE_THREAD v3; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // r10d
  struct _ERESOURCE *v7; // r15
  char v8; // bp
  __int64 v10; // rcx
  __int64 v11; // rsi
  char v12; // r12
  _SLIST_ENTRY **v13; // r13
  NTSTATUS v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // ebp
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // rax
  void *v22; // r8
  bool v23; // zf
  __int64 v24; // r14
  unsigned int v25; // eax
  unsigned __int64 v26; // rbx
  int v27; // eax
  unsigned int v28; // eax
  unsigned __int64 v29; // rbx
  struct _MDL *v31; // rcx
  PVOID MappedSystemVa; // rax
  int v33; // eax
  int v34; // eax
  int v35; // r12d
  __int64 v36; // rdx
  __int64 v37; // r8
  void *v38; // r8
  _SLIST_ENTRY **v39; // [rsp+38h] [rbp-120h] BYREF
  __int64 v40; // [rsp+40h] [rbp-118h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+48h] [rbp-110h]
  struct _MDL TargetMdl; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a3 + 48);
  v4 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = a1;
  v7 = *(struct _ERESOURCE **)(a3 + 40);
  v8 = 0;
  v40 = a1;
  v10 = *(_QWORD *)(a3 + 32);
  v11 = a2;
  v39 = 0LL;
  v12 = 1;
  ResourceThreadId = v3;
  v13 = 0LL;
  if ( v10 )
  {
    v8 = 1;
    if ( *(_BYTE *)v5 == 3 )
    {
      v33 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v33 <= 0x40000009 || v33 >= 1073741836 )
      {
        v34 = NtfsCopyAlignedMdlDataForRead();
        v35 = v34;
        if ( v34 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v34, 800939LL);
          v13 = v39;
          *(_DWORD *)(v11 + 48) = v35;
        }
        v12 = 1;
      }
    }
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL);
    v36 = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 24LL);
    *(_QWORD *)(v11 + 112) = v36;
    NtfsCleanupAlignedMdlContext(a3 + 32, v36, a3, v4);
    v6 = v40;
    v4 = 0LL;
  }
  v14 = *(_DWORD *)(v11 + 48);
  if ( v14 >= 1073741836 || (unsigned int)v14 <= 0x40000009 )
  {
    if ( v8
      || (v15 = *(_QWORD *)(v11 + 184), *(_BYTE *)v15 != 3)
      || (a2 = *(unsigned int *)(a3 + 56),
          v16 = -*(_DWORD *)(*(_QWORD *)(v15 + 40) + 692LL) & (*(_DWORD *)(*(_QWORD *)(v15 + 40) + 692LL) + a2 - 1),
          v16 <= (unsigned int)a2) )
    {
LABEL_7:
      *(_QWORD *)(v11 + 56) = *(unsigned int *)(a3 + 56);
      if ( (*(_DWORD *)a3 & 2) == 0 )
      {
        v17 = *(_QWORD *)(v5 + 48);
        if ( v17 )
        {
          v18 = *(_DWORD *)(v17 + 80);
          if ( *(_BYTE *)v5 == 3 )
            *(_DWORD *)(v17 + 80) = v18 | 0x80000;
          else
            *(_DWORD *)(v17 + 80) = v18 | 0x1000;
        }
      }
      goto LABEL_11;
    }
    v31 = *(struct _MDL **)(v11 + 8);
    TargetMdl.Next = 0LL;
    TargetMdl.StartVa = 0LL;
    *(_DWORD *)&TargetMdl.Size = 176;
    *(_QWORD *)&TargetMdl.ByteCount = 0x10000LL;
    IoBuildPartialMdl(v31, &TargetMdl, (char *)v31->StartVa + (unsigned int)(a2 + v31->ByteOffset), v16 - a2);
    if ( (TargetMdl.MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl.MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(&TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v16 - *(_DWORD *)(a3 + 56));
      if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
      v4 = 0LL;
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787328LL);
    v13 = v39;
    *(_DWORD *)(v11 + 48) = -1073741670;
LABEL_77:
    v4 = 0LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)a3 & 0x42) == 0 )
  {
    if ( v14 == -2147483626 )
    {
LABEL_65:
      if ( !*(_DWORD *)(v11 + 24) )
        NtfsTelemetryPostFileObjectError(v6, v11, 0, 0, *(_DWORD *)(v11 + 48));
      NtfsInitializeIrpContext(v11, 1, 0, &v39);
      v13 = v39;
      if ( v39 )
      {
        v39[21] = (_SLIST_ENTRY *)a3;
        v12 = 0;
        *((_DWORD *)v13 + 2) = (_DWORD)v13[1] & 0x7FFFFFEF | 0x10;
      }
      goto LABEL_77;
    }
    if ( !FsRtlIsTotalDeviceFailure(v14) )
    {
      v6 = v40;
      goto LABEL_65;
    }
    v4 = 0LL;
  }
  if ( (*(_DWORD *)a3 & 2) != 0 && *(_DWORD *)(v11 + 48) == -1073741670 && *(_BYTE *)v5 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_11:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    if ( NtfsStatusDebugFlags )
    {
      v37 = 801044LL;
LABEL_87:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v37);
    }
    return 3221225494LL;
  }
  v19 = *(_QWORD *)(a3 + 64);
  if ( v19 )
  {
    if ( v13 )
      v20 = (__int64)v13[8];
    else
      v20 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v19 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(v11 + 8) + 40LL) = *(_DWORD *)(v19 + 40);
      NtfsDeleteMdlAndBuffer(v20, *(_QWORD *)(v11 + 8), *(void **)(v19 + 32));
    }
    else
    {
      if ( !*(_QWORD *)(v19 + 32) || NtfsFreeReservedBuffer(v20, *(_QWORD *)(v19 + 32)) )
        goto LABEL_17;
      ExFreePoolWithTag(v38, 0);
    }
    v4 = 0LL;
LABEL_17:
    v21 = *(_QWORD *)(v19 + 48);
    if ( v21 )
    {
      *(_QWORD *)(v11 + 8) = v21;
      *(_QWORD *)(v11 + 112) = *(_QWORD *)(v19 + 56);
    }
    v22 = *(void **)(v19 + 96);
    if ( v22 )
    {
      NtfsDeleteMdlAndBuffer(v20, 0LL, v22);
      v4 = 0LL;
    }
    v23 = *(_DWORD *)(v19 + 88) == 8;
    *(_QWORD *)(v19 + 48) = v4;
    *(_QWORD *)(v19 + 56) = v4;
    *(_QWORD *)(v19 + 32) = v4;
    *(_QWORD *)(v19 + 96) = v4;
    *(_DWORD *)(v19 + 40) = v4;
    if ( !v23 )
      ExFreePoolWithTag(*(PVOID *)(v19 + 80), 0);
    if ( (*(_DWORD *)(v19 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v19 + 112, a2);
    v24 = *(_QWORD *)(a3 + 64);
    v25 = *(_DWORD *)(v24 - 8);
    if ( v25 >= NtfsNumberProcessors )
      v25 %= (unsigned int)NtfsNumberProcessors;
    v26 = NtfsCompressCtxLookasideList + ((unsigned __int64)v25 << 7);
    ++*(_DWORD *)(v26 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v26) >= *(_WORD *)(v26 + 16) )
    {
      ++*(_DWORD *)(v26 + 32);
      (*(void (__fastcall **)(__int64))(v26 + 56))(v24 - 8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v26, (PSLIST_ENTRY)(v24 - 8));
    }
    *(_QWORD *)(a3 + 64) = 0LL;
  }
  if ( v7 )
    ExReleaseResourceForThreadLite(v7, ResourceThreadId);
  if ( !v12 )
  {
    NtfsPostRequest(v13);
    if ( NtfsStatusDebugFlags )
    {
      v37 = 801125LL;
      goto LABEL_87;
    }
    return 3221225494LL;
  }
  v27 = *(_DWORD *)(v11 + 48);
  if ( (v27 >= 1073741836 || (unsigned int)v27 <= 0x40000009) && *(_QWORD *)(v40 + 8424) )
    NtfsTelemetryCollectReadWritePerfData(v40 + 336, v11);
  v28 = *(_DWORD *)(a3 - 8);
  if ( v28 >= NtfsNumberProcessors )
    v28 %= (unsigned int)NtfsNumberProcessors;
  v29 = NtfsIoContextLookasideList + ((unsigned __int64)v28 << 7);
  ++*(_DWORD *)(v29 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v29) >= *(_WORD *)(v29 + 16) )
  {
    ++*(_DWORD *)(v29 + 32);
    (*(void (__fastcall **)(__int64))(v29 + 56))(a3 - 8);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, (PSLIST_ENTRY)(a3 - 8));
  }
  return 0LL;
}
