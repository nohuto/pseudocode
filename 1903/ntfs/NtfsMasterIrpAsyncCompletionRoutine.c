/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C001E340
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDeleteMdlAndBuffer @ 0x1C000460C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C00046BC (NtfsFreeReservedBuffer.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001E750 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C0026C20 (NtfsReleaseRangeInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0043AD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0043C5C (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050900 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  ERESOURCE_THREAD v5; // rax
  struct _ERESOURCE *v6; // r15
  __int64 v7; // r12
  char v8; // bp
  __int64 v9; // rcx
  char v11; // r13
  NTSTATUS v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // ebp
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r9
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
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // ax
  struct _MDL *v33; // rcx
  PVOID MappedSystemVa; // rax
  int v35; // eax
  int v36; // eax
  int v37; // r12d
  _DWORD *v38; // rbp
  bool v39; // cl
  __int64 v40; // r8
  void *v41; // r8
  char v42; // [rsp+30h] [rbp-128h]
  _DWORD *v43; // [rsp+38h] [rbp-120h] BYREF
  __int64 v44; // [rsp+40h] [rbp-118h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+48h] [rbp-110h]
  struct _MDL TargetMdl[4]; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *((_QWORD *)a3 + 6);
  v6 = (struct _ERESOURCE *)*((_QWORD *)a3 + 5);
  v7 = a1;
  v44 = a1;
  v8 = 0;
  v9 = *((_QWORD *)a3 + 4);
  v43 = 0LL;
  v11 = 1;
  ResourceThreadId = v5;
  if ( v9 )
  {
    v8 = 1;
    if ( *(_BYTE *)v3 == 3 )
    {
      v35 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v35 <= 0x40000009 || v35 >= 1073741836 )
      {
        v36 = NtfsCopyAlignedMdlDataForRead();
        v37 = v36;
        if ( v36 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, 801157LL);
          *(_DWORD *)(a2 + 48) = v37;
        }
        v7 = v44;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
  }
  v12 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v12 > 0x40000009 && v12 < 1073741836 )
  {
    if ( (*a3 & 0x42) != 0 || v12 != -2147483626 && FsRtlIsTotalDeviceFailure(v12) )
    {
      if ( (*a3 & 2) != 0 && *(_DWORD *)(a2 + 48) == -1073741670 && *(_BYTE *)v3 == 3 )
        ++NtfsFailedHandedOffPagingReads;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 24) )
        NtfsTelemetryPostFileObjectError(v7, a2, 0, 0, *(_DWORD *)(a2 + 48));
      NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v43);
      v38 = v43;
      if ( v43 )
      {
        *((_QWORD *)v43 + 25) = a3;
        v11 = 0;
        v39 = (*a3 & 0x20) != 0;
        v38[2] = v38[2] & 0x7FFFFFEF | 0x10;
        v42 = v39;
      }
    }
  }
  else
  {
    if ( v8
      || (memset(TargetMdl, 0, 0xB8uLL), v13 = *(_QWORD *)(a2 + 184), *(_BYTE *)v13 != 3)
      || (v14 = a3[14],
          v15 = -*(_DWORD *)(*(_QWORD *)(v13 + 40) + 700LL) & (*(_DWORD *)(*(_QWORD *)(v13 + 40) + 700LL) + v14 - 1),
          v15 <= v14) )
    {
LABEL_7:
      *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
      v16 = *a3;
      if ( (*a3 & 2) == 0 )
      {
        v17 = *(_QWORD *)(v3 + 48);
        if ( v17 )
        {
          v18 = *((_QWORD *)a3 + 9);
          if ( *(_BYTE *)v3 == 3 )
          {
            if ( (v16 & 0x800) != 0 && v18 && (*(_WORD *)(v18 + 4) & 1) == 0 )
              _InterlockedOr16((volatile signed __int16 *)(v18 + 4), 1u);
            *(_DWORD *)(v17 + 80) |= 0x80000u;
          }
          else
          {
            if ( v18 )
            {
              v31 = (v16 >> 11) & 1 | 2;
              if ( (v16 & 0x200) == 0 )
                v31 = (v16 >> 11) & 1;
              v32 = v31 | 4;
              if ( (v16 & 0x400) == 0 )
                v32 = v31;
              if ( (unsigned __int16)(v32 & *(_WORD *)(v18 + 4)) != v32 )
                _InterlockedOr16((volatile signed __int16 *)(v18 + 4), v32);
            }
            *(_DWORD *)(v17 + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_15;
    }
    v33 = *(struct _MDL **)(a2 + 8);
    *(_DWORD *)&TargetMdl[0].Size = 176;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    TargetMdl[0].StartVa = 0LL;
    IoBuildPartialMdl(v33, TargetMdl, (char *)v33->StartVa + v14 + v33->ByteOffset, v15 - v14);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v15 - a3[14]);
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
  v19 = *((_QWORD *)a3 + 8);
  if ( v19 )
  {
    if ( v43 )
      v20 = *((_QWORD *)v43 + 12);
    else
      v20 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v19 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v19 + 40);
      NtfsDeleteMdlAndBuffer(v20, *(_QWORD *)(a2 + 8), *(void **)(v19 + 32));
    }
    else if ( *(_QWORD *)(v19 + 32) && !NtfsFreeReservedBuffer(v20, *(_QWORD *)(v19 + 32)) )
    {
      ExFreePoolWithTag(v41, 0);
    }
    v21 = *(_QWORD *)(v19 + 48);
    if ( v21 )
    {
      *(_QWORD *)(a2 + 8) = v21;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v19 + 56);
    }
    v22 = *(void **)(v19 + 96);
    if ( v22 )
      NtfsDeleteMdlAndBuffer(v20, 0LL, v22);
    v23 = *(_DWORD *)(v19 + 88) == 8;
    *(_QWORD *)(v19 + 48) = 0LL;
    *(_QWORD *)(v19 + 56) = 0LL;
    *(_QWORD *)(v19 + 32) = 0LL;
    *(_QWORD *)(v19 + 96) = 0LL;
    *(_DWORD *)(v19 + 40) = 0;
    if ( !v23 )
      ExFreePoolWithTag(*(PVOID *)(v19 + 80), 0);
    if ( (*(_DWORD *)(v19 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v19 + 112);
    v24 = *((_QWORD *)a3 + 8);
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
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( v6 )
    ExReleaseResourceForThreadLite(v6, ResourceThreadId);
  if ( !v11 )
  {
    NtfsPostRequest(v43, a2, 0, v42);
    if ( NtfsStatusDebugFlags )
    {
      v40 = 801348LL;
      goto LABEL_94;
    }
    return 3221225494LL;
  }
  v27 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v27 <= 0x40000009 || v27 >= 1073741836) && *(_QWORD *)(v7 + 8712) )
    NtfsTelemetryCollectReadWritePerfData(v7 + 336, a2);
  v28 = *(a3 - 2);
  if ( v28 >= NtfsNumberProcessors )
    v28 %= (unsigned int)NtfsNumberProcessors;
  v29 = NtfsIoContextLookasideList + ((unsigned __int64)v28 << 7);
  ++*(_DWORD *)(v29 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v29) >= *(_WORD *)(v29 + 16) )
  {
    ++*(_DWORD *)(v29 + 32);
    (*(void (__fastcall **)(int *))(v29 + 56))(a3 - 2);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v29, (PSLIST_ENTRY)(a3 - 2));
  }
  return 0LL;
}
