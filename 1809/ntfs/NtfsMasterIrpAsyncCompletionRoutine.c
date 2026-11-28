/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00011B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C0001798 (NtfsTelemetryCollectReadWritePerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C0001CB4 (NtfsReleaseRangeInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0004E40 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0004EF0 (NtfsFreeReservedBuffer.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseOwnedResource @ 0x1C003128C (NtfsReleaseOwnedResource.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0041C8C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0041D18 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsTelemetryPostFileObjectError @ 0x1C0050884 (NtfsTelemetryPostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbp
  char v6; // r15
  __int64 v8; // rcx
  __int64 v9; // r12
  int v10; // eax
  int v11; // eax
  int v12; // edi
  NTSTATUS v13; // ecx
  _QWORD *v14; // rdx
  char v15; // r15
  __int64 v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // edi
  struct _MDL *v19; // rcx
  PVOID MappedSystemVa; // rax
  unsigned int v21; // r10d
  __int64 v22; // r9
  __int64 v23; // r8
  unsigned __int16 v24; // dx
  unsigned __int16 v25; // ax
  __int64 v26; // r8
  __int64 v27; // rdi
  __int64 v28; // rbp
  void *v29; // r8
  __int64 v30; // rax
  __int64 v31; // r8
  bool v32; // zf
  __int64 v33; // r14
  unsigned int v34; // eax
  unsigned __int64 v35; // rdi
  int v36; // eax
  unsigned int v37; // eax
  unsigned __int64 v38; // rbx
  void (__fastcall *v39)(__int64); // rax
  _QWORD *v41; // [rsp+38h] [rbp-120h] BYREF
  __int64 v42; // [rsp+40h] [rbp-118h]
  _MDL TargetMdl; // [rsp+50h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v41 = 0LL;
  v8 = *((_QWORD *)a3 + 4);
  v9 = *((_QWORD *)a3 + 5);
  v42 = *((_QWORD *)a3 + 6);
  if ( v8 )
  {
    v6 = 1;
    if ( *(_BYTE *)v3 == 3 )
    {
      v10 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)v10 <= 0x40000009 || v10 >= 1073741836 )
      {
        v11 = NtfsCopyAlignedMdlDataForRead();
        v12 = v11;
        if ( v11 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 801031LL);
          *(_DWORD *)(a2 + 48) = v12;
        }
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*((_QWORD *)a3 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 8);
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( (unsigned int)v13 <= 0x40000009 || v13 >= 1073741836 )
  {
    if ( !v6 )
    {
      v16 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v16 == 3 )
      {
        v17 = a3[14];
        v18 = -*(_DWORD *)(*(_QWORD *)(v16 + 40) + 692LL) & (*(_DWORD *)(*(_QWORD *)(v16 + 40) + 692LL) + v17 - 1);
        if ( v18 > v17 )
        {
          v19 = *(struct _MDL **)(a2 + 8);
          TargetMdl.Next = 0LL;
          TargetMdl.StartVa = 0LL;
          *(_DWORD *)&TargetMdl.Size = 176;
          *(_QWORD *)&TargetMdl.ByteCount = 0x10000LL;
          IoBuildPartialMdl(v19, &TargetMdl, (char *)v19->StartVa + v17 + v19->ByteOffset, v18 - v17);
          if ( (TargetMdl.MdlFlags & 5) != 0 )
            MappedSystemVa = TargetMdl.MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(&TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !MappedSystemVa )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787319LL);
            *(_DWORD *)(a2 + 48) = -1073741670;
            goto LABEL_51;
          }
          memset(MappedSystemVa, 0, v18 - a3[14]);
          if ( (TargetMdl.MdlFlags & 0x20) != 0 )
            MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        }
      }
    }
    *(_QWORD *)(a2 + 56) = (unsigned int)a3[14];
    v21 = *a3;
    if ( (*a3 & 2) == 0 )
    {
      v22 = *(_QWORD *)(v3 + 48);
      if ( v22 )
      {
        v23 = *((_QWORD *)a3 + 9);
        if ( *(_BYTE *)v3 == 3 )
        {
          if ( (v21 & 0x800) != 0 && v23 && (*(_WORD *)(v23 + 4) & 1) == 0 )
            _InterlockedOr16((volatile signed __int16 *)(v23 + 4), 1u);
          *(_DWORD *)(v22 + 80) |= 0x80000u;
        }
        else
        {
          if ( v23 )
          {
            v24 = (v21 >> 11) & 1 | 2;
            if ( (v21 & 0x200) == 0 )
              v24 = (v21 >> 11) & 1;
            v25 = v24 | 4;
            if ( (v21 & 0x400) == 0 )
              v25 = v24;
            if ( (unsigned __int16)(v25 & *(_WORD *)(v23 + 4)) != v25 )
              _InterlockedOr16((volatile signed __int16 *)(v23 + 4), v25);
          }
          *(_DWORD *)(v22 + 80) |= 0x1000u;
        }
      }
    }
    goto LABEL_51;
  }
  if ( (*a3 & 0x42) == 0 && (v13 == -2147483626 || !FsRtlIsTotalDeviceFailure(v13)) )
  {
    if ( !*(_DWORD *)(a2 + 24) )
      NtfsTelemetryPostFileObjectError(a1, a2, 0, 0, *(_DWORD *)(a2 + 48));
    NtfsInitializeIrpContext(a2, 1LL, 0LL, &v41);
    v14 = v41;
    if ( v41 )
    {
      v41[21] = a3;
      v15 = 0;
      *((_DWORD *)v14 + 2) = v14[1] & 0x7FFFFFEF | 0x10;
      goto LABEL_52;
    }
    goto LABEL_51;
  }
  if ( (*a3 & 2) == 0 || *(_DWORD *)(a2 + 48) != -1073741670 )
  {
LABEL_51:
    v15 = 1;
    goto LABEL_52;
  }
  v15 = 1;
  if ( *(_BYTE *)v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
LABEL_52:
  if ( (*a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 2), 1, 0);
    if ( NtfsStatusDebugFlags )
    {
      v26 = 801141LL;
LABEL_93:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, v26);
      return 3221225494LL;
    }
    return 3221225494LL;
  }
  v27 = *((_QWORD *)a3 + 8);
  if ( v27 )
  {
    if ( v41 )
      v28 = v41[8];
    else
      v28 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 336LL;
    if ( *(_QWORD *)(v27 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v27 + 40);
      NtfsDeleteMdlAndBuffer(v28, *(_QWORD *)(a2 + 8), *(_QWORD *)(v27 + 32));
    }
    else if ( *(_QWORD *)(v27 + 32) && !(unsigned __int8)NtfsFreeReservedBuffer(v28, *(_QWORD *)(v27 + 32)) )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v30 = *(_QWORD *)(v27 + 48);
    if ( v30 )
    {
      *(_QWORD *)(a2 + 8) = v30;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v27 + 56);
    }
    v31 = *(_QWORD *)(v27 + 96);
    if ( v31 )
      NtfsDeleteMdlAndBuffer(v28, 0LL, v31);
    v32 = *(_DWORD *)(v27 + 88) == 8;
    *(_QWORD *)(v27 + 48) = 0LL;
    *(_QWORD *)(v27 + 56) = 0LL;
    *(_QWORD *)(v27 + 32) = 0LL;
    *(_QWORD *)(v27 + 96) = 0LL;
    *(_DWORD *)(v27 + 40) = 0;
    if ( !v32 )
      ExFreePoolWithTag(*(PVOID *)(v27 + 80), 0);
    if ( (*(_DWORD *)(v27 + 112) & 3) != 0 )
      NtfsReleaseRangeInternal(v27 + 112);
    v33 = *((_QWORD *)a3 + 8);
    v34 = *(_DWORD *)(v33 - 8);
    if ( v34 >= NtfsNumberProcessors )
      v34 %= (unsigned int)NtfsNumberProcessors;
    v35 = NtfsCompressCtxLookasideList + ((unsigned __int64)v34 << 7);
    ++*(_DWORD *)(v35 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v35) < *(_WORD *)(v35 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v35, (PSLIST_ENTRY)(v33 - 8));
    }
    else
    {
      ++*(_DWORD *)(v35 + 32);
      (*(void (__fastcall **)(__int64))(v35 + 56))(v33 - 8);
    }
    *((_QWORD *)a3 + 8) = 0LL;
  }
  if ( v9 )
    NtfsReleaseOwnedResource(a3, v9, v42);
  if ( !v15 )
  {
    NtfsPostRequest(v41);
    if ( NtfsStatusDebugFlags )
    {
      v26 = 801222LL;
      goto LABEL_93;
    }
    return 3221225494LL;
  }
  v36 = *(_DWORD *)(a2 + 48);
  if ( ((unsigned int)v36 <= 0x40000009 || v36 >= 1073741836) && *(_QWORD *)(a1 + 8704) )
    NtfsTelemetryCollectReadWritePerfData(a1 + 336, a2, a3);
  v37 = *(a3 - 2);
  if ( v37 >= NtfsNumberProcessors )
    v37 %= (unsigned int)NtfsNumberProcessors;
  v38 = NtfsIoContextLookasideList + ((unsigned __int64)v37 << 7);
  ++*(_DWORD *)(v38 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v38) < *(_WORD *)(v38 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)(a3 - 2));
  }
  else
  {
    v39 = *(void (__fastcall **)(__int64))(v38 + 56);
    ++*(_DWORD *)(v38 + 32);
    v39((__int64)(a3 - 2));
  }
  return 0LL;
}
