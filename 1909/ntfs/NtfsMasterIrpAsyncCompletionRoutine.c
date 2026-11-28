/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0011340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0011750 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0015D90 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0015E40 (NtfsFreeReservedBuffer.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026690 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043510 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004369C (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050340 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  ERESOURCE_THREAD v5; // rax
  __int64 v6; // rdx
  struct _ERESOURCE *v7; // r15
  __int64 v8; // r12
  char v9; // bp
  __int64 v10; // rcx
  char v12; // r13
  NTSTATUS v13; // ecx
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // ebp
  unsigned int v17; // r10d
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v23; // r8
  bool v24; // zf
  __int64 v25; // r14
  unsigned int v26; // eax
  unsigned __int64 v27; // rbx
  int v28; // eax
  unsigned int v29; // eax
  unsigned __int64 v30; // rbx
  unsigned __int16 v32; // dx
  unsigned __int16 v33; // ax
  struct _MDL *v34; // rcx
  PVOID MappedSystemVa; // rax
  int v36; // eax
  int v37; // eax
  int v38; // r12d
  _QWORD *v39; // rbp
  __int64 v40; // r8
  void *v41; // r8
  _QWORD *v42; // [rsp+38h] [rbp-120h] BYREF
  __int64 v43; // [rsp+40h] [rbp-118h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+48h] [rbp-110h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)a3 + 6);
  v6 = 0LL;
  v7 = (struct _ERESOURCE *)*((_QWORD *)a3 + 5);
  v8 = a1;
  v43 = a1;
  v9 = 0;
  v10 = *((_QWORD *)a3 + 4);
  v42 = 0LL;
  v12 = 1;
  ResourceThreadId = v5;
  if ( v10 )
  {
    v9 = 1;
    if ( *(_BYTE *)v3 == 3 )
    {
      v36 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v36 <= 0x40000009 || v36 >= 1073741836 )
      {
        v37 = NtfsCopyAlignedMdlDataForRead();
        v38 = v37;
        if ( v37 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v37, 801157LL);
          *(_DWORD *)(a2 + 48) = v38;
        }
        v8 = v43;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
    v6 = 0LL;
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v13 > 0x40000009 && v13 < 1073741836 )
  {
    if ( (*a3 & 0x42) != 0 || v13 != -2147483626 && FsRtlIsTotalDeviceFailure(v13) )
    {
      if ( (*a3 & 2) != 0 && *(_DWORD *)(a2 + 48) == -1073741670 && *(_BYTE *)v3 == 3 )
        ++NtfsFailedHandedOffPagingReads;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 24) )
        NtfsTelemetryPostFileObjectError(v8, a2, 0, 0, *(_DWORD *)(a2 + 48));
      LOBYTE(v6) = 1;
      NtfsInitializeIrpContextInternal(a2, v6, 0LL, &v42);
      v39 = v42;
      if ( v42 )
      {
        v42[25] = a3;
        v12 = 0;
        *((_DWORD *)v39 + 3) = *((_DWORD *)v39 + 3) & 0x7FFFFFEF | 0x10;
      }
    }
  }
  else
  {
    if ( v9
      || (memset(TargetMdl, 0, 0xB8uLL), v14 = *(_QWORD *)(a2 + 184), *(_BYTE *)v14 != 3)
      || (v15 = a3[14],
          v16 = -*(_DWORD *)(*(_QWORD *)(v14 + 40) + 700LL) & (*(_DWORD *)(*(_QWORD *)(v14 + 40) + 700LL) + v15 - 1),
          v16 <= v15) )
    {
LABEL_7:
      *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
      v17 = *a3;
      if ( (*a3 & 2) == 0 )
      {
        v18 = *(_QWORD *)(v3 + 48);
        if ( v18 )
        {
          v19 = *((_QWORD *)a3 + 9);
          if ( *(_BYTE *)v3 == 3 )
          {
            if ( (v17 & 0x800) != 0 && v19 && (*(_WORD *)(v19 + 4) & 1) == 0 )
              _InterlockedOr16((volatile signed __int16 *)(v19 + 4), 1u);
            *(_DWORD *)(v18 + 80) |= 0x80000u;
          }
          else
          {
            if ( v19 )
            {
              v32 = (v17 >> 11) & 1 | 2;
              if ( (v17 & 0x200) == 0 )
                v32 = (v17 >> 11) & 1;
              v33 = v32 | 4;
              if ( (v17 & 0x400) == 0 )
                v33 = v32;
              if ( (unsigned __int16)(v33 & *(_WORD *)(v19 + 4)) != v33 )
                _InterlockedOr16((volatile signed __int16 *)(v19 + 4), v33);
            }
            *(_DWORD *)(v18 + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_15;
    }
    v34 = *(struct _MDL **)(a2 + 8);
    *(_DWORD *)&TargetMdl[0].Size = 176;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    TargetMdl[0].StartVa = 0LL;
    IoBuildPartialMdl(v34, TargetMdl, (char *)v34->StartVa + v15 + v34->ByteOffset, v16 - v15);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v16 - a3[14]);
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787336LL);
    *(_DWORD *)(a2 + 48) = -1073741670;
  }
LABEL_15:
  if ( (*a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 2), 1, 0);
    if ( NtfsStatusDebugFlags )
    {
      v40 = 801267LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v40);
    }
    return 3221225494LL;
  }
  v20 = *((_QWORD *)a3 + 8);
  if ( v20 )
  {
    if ( v42 )
      v21 = v42[12];
    else
      v21 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v20 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v20 + 40);
      NtfsDeleteMdlAndBuffer(v21, *(_QWORD *)(a2 + 8), *(_QWORD *)(v20 + 32));
    }
    else if ( *(_QWORD *)(v20 + 32) && !(unsigned __int8)NtfsFreeReservedBuffer(v21, *(_QWORD *)(v20 + 32)) )
    {
      ExFreePoolWithTag(v41, 0);
    }
    v22 = *(_QWORD *)(v20 + 48);
    if ( v22 )
    {
      *(_QWORD *)(a2 + 8) = v22;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v20 + 56);
    }
    v23 = *(_QWORD *)(v20 + 96);
    if ( v23 )
      NtfsDeleteMdlAndBuffer(v21, 0LL, v23);
    v24 = *(_DWORD *)(v20 + 88) == 8;
    *(_QWORD *)(v20 + 48) = 0LL;
    *(_QWORD *)(v20 + 56) = 0LL;
    *(_QWORD *)(v20 + 32) = 0LL;
    *(_QWORD *)(v20 + 96) = 0LL;
    *(_DWORD *)(v20 + 40) = 0;
    if ( !v24 )
      ExFreePoolWithTag(*(PVOID *)(v20 + 80), 0);
    if ( (*(_DWORD *)(v20 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v20 + 112);
    v25 = *((_QWORD *)a3 + 8);
    v26 = *(_DWORD *)(v25 - 8);
    if ( v26 >= NtfsNumberProcessors )
      v26 %= (unsigned int)NtfsNumberProcessors;
    v27 = NtfsCompressCtxLookasideList + ((unsigned __int64)v26 << 7);
    ++*(_DWORD *)(v27 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v27) >= *(_WORD *)(v27 + 16) )
    {
      ++*(_DWORD *)(v27 + 32);
      (*(void (__fastcall **)(__int64))(v27 + 56))(v25 - 8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v27, (PSLIST_ENTRY)(v25 - 8));
    }
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( v7 )
    ExReleaseResourceForThreadLite(v7, ResourceThreadId);
  if ( !v12 )
  {
    NtfsPostRequest(v42);
    if ( NtfsStatusDebugFlags )
    {
      v40 = 801348LL;
      goto LABEL_94;
    }
    return 3221225494LL;
  }
  v28 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v28 <= 0x40000009 || v28 >= 1073741836) && *(_QWORD *)(v8 + 8712) )
    NtfsTelemetryCollectReadWritePerfData(v8 + 336, a2, a3);
  v29 = *(a3 - 2);
  if ( v29 >= NtfsNumberProcessors )
    v29 %= (unsigned int)NtfsNumberProcessors;
  v30 = NtfsIoContextLookasideList + ((unsigned __int64)v29 << 7);
  ++*(_DWORD *)(v30 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v30) >= *(_WORD *)(v30 + 16) )
  {
    ++*(_DWORD *)(v30 + 32);
    (*(void (__fastcall **)(int *))(v30 + 56))(a3 - 2);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, (PSLIST_ENTRY)(a3 - 2));
  }
  return 0LL;
}
