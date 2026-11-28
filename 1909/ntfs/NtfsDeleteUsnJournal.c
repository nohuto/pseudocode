/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C018B2F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00021F8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCancelRoutine @ 0x1C0011DA0 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C0011E20 (NtfsClearCancelRoutine.c)
 *     NtfsTelemetryGuard @ 0x1C001EAFC (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C002D4F8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C014A554 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C014F3F0 (NtfsFlushVolume.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0153758 (NtOfsCloseAttributeSafe.c)
 *     NtfsPostSpecial @ 0x1C017B978 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C022B2B4 (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  _DWORD *v6; // r12
  int v7; // eax
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // r8
  _QWORD *v11; // r14
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // r14
  __int64 *v16; // rcx
  __int64 **v17; // rax
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 **v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  int v31; // edx
  _QWORD *v32; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  char v36; // [rsp+40h] [rbp-A8h]
  char v37; // [rsp+41h] [rbp-A7h]
  char v38; // [rsp+42h] [rbp-A6h]
  char v39; // [rsp+43h] [rbp-A5h]
  int v40; // [rsp+48h] [rbp-A0h]
  __int64 v41; // [rsp+50h] [rbp-98h]
  __int64 *v42; // [rsp+58h] [rbp-90h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+60h] [rbp-88h] BYREF
  __int128 v44; // [rsp+70h] [rbp-78h] BYREF
  _OWORD v45[2]; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v46[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v47; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v48; // [rsp+100h] [rbp+18h] BYREF
  __int64 v49; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v40 = 0;
  v47 = 0LL;
  v49 = 0LL;
  v48 = 0LL;
  v36 = 0;
  v41 = 0LL;
  memset(v45, 0, sizeof(v45));
  v39 = 0;
  v38 = 0;
  v5 = a2[23];
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = (_DWORD *)a2[3];
  if ( !v6 )
  {
    v34 = a2[1];
    if ( !v34 )
    {
      v30 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823277LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v30;
      v35 = 2823278LL;
      goto LABEL_124;
    }
    if ( (*(_BYTE *)(v34 + 10) & 5) != 0 )
      v6 = *(_DWORD **)(v34 + 24);
    else
      v6 = MmMapLockedPagesSpecifyCache((PMDL)v34, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v6 )
    {
      v30 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823271LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v30;
      v35 = 2823272LL;
      goto LABEL_124;
    }
  }
  if ( *(_DWORD *)(v5 + 16) < 0x10u )
  {
    v30 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823283LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v35 = 2823284LL;
    goto LABEL_124;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v47, v46, (__int64)&v49, (__int64)&v48, 1);
  if ( !v48 || (*(_WORD *)(v48 + 104) & 0x200) == 0 )
  {
    v30 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823302LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v30;
    v35 = 2823303LL;
    goto LABEL_124;
  }
  v7 = v6[2];
  if ( v7 )
  {
    if ( (v7 & 0xFFFFFFFC) != 0 )
    {
      v30 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823318LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v30;
      v35 = 2823319LL;
    }
    else
    {
      v8 = v47;
      if ( (*(_DWORD *)(v47 + 4) & 0x2000000) == 0 )
      {
        v44 = *(_OWORD *)v6;
        NtfsAcquireCheckpointSynchronization(a1, v47, 18);
        v37 = 1;
        NtfsAcquireExclusiveVcb(a1, v8, 1);
        v45[0] = *(_OWORD *)(v8 + 1888);
        v45[1] = *(_OWORD *)(v8 + 1904);
        v9 = *(_DWORD *)(v8 + 4);
        if ( (v9 & 1) != 0 )
        {
          if ( (v6[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v9 & 0x100000) != 0 )
          {
            v4 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_23;
            v10 = 2823402LL;
            goto LABEL_22;
          }
          if ( (v9 & 0x200000) == 0 && !*(_QWORD *)(v8 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v8 + 4) & 0x100000) != 0 && (v6[2] & 2) != 0 )
            {
              if ( !v36 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2823656LL);
              v4 = 259;
              v40 = 259;
              if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v26 = a2 + 21;
                v8 = v47;
                v27 = v47 + 1952;
                v28 = *(_QWORD **)(v47 + 1960);
                if ( *v28 != v47 + 1952 )
                  __fastfail(3u);
                *v26 = v27;
                a2[22] = v28;
                *v28 = v26;
                *(_QWORD *)(v27 + 8) = v26;
                v38 = 1;
              }
              else
              {
                v4 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823662LL);
                v40 = -1073741536;
                v8 = v47;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
              v36 = 0;
            }
            goto LABEL_79;
          }
          v11 = (_QWORD *)(v8 + 40);
          v12 = *(_QWORD *)(v8 + 40);
          if ( !v12 || *(_QWORD *)v6 == *(_QWORD *)(v8 + 1904) )
          {
            NtfsSetVolumeInformationFlags(a1, v8, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            if ( (*(_DWORD *)(v8 + 4) & 0x80000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFFF7FFFF);
            NtfsFlushVolume((_DWORD *)a1, v47, 0x20u);
            v41 = v12;
            if ( v12 )
              NtfsAcquireExclusiveScbEx(a1, v12, 0);
            if ( (*(_DWORD *)(v8 + 4) & 0x100000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x100000u);
            v8 = v47;
            *(_WORD *)(v47 + 2140) = 0;
            *(_DWORD *)(v8 + 2136) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 7952), 1u);
            *(_DWORD *)(v8 + 7928) &= ~1u;
            *(_QWORD *)(v8 + 7936) = 0LL;
            *(_QWORD *)(v8 + 7944) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v8 + 7952));
            v13 = 0LL;
            *(_WORD *)(v8 + 2142) = 0;
            *(_DWORD *)(v8 + 2152) = 0;
            *(_QWORD *)(v8 + 2144) = *v11;
            *v11 = 0LL;
            if ( v12 )
            {
              IoStatus.Pointer = 0LL;
              IoStatus.Information = 0LL;
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL), 0LL, 0, &IoStatus);
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 272) + 16LL), 0LL, 0, 0);
              *(_DWORD *)(v12 + 496) &= ~1u;
              *(_QWORD *)(v12 + 448) = 0LL;
            }
            *(_QWORD *)(v8 + 1944) = 0LL;
            *(_QWORD *)(v8 + 1936) = 0LL;
            NtfsReleaseCheckpointSynchronization(v13, v8, 18);
            v37 = 0;
            if ( v12 )
            {
              FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
              v14 = v12 + 560;
              v15 = *(__int64 **)(v12 + 560);
              while ( v15 != (__int64 *)v14 )
              {
                v42 = (__int64 *)*v15;
                if ( NtfsClearCancelRoutine(v15[6]) )
                {
                  if ( (*((_DWORD *)v15 + 17) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
                    v16 = (__int64 *)*v15;
                    v17 = (__int64 **)v15[1];
                    if ( *(__int64 **)(*v15 + 8) != v15 || *v17 != v15 )
                      __fastfail(3u);
                    *v17 = v16;
                    v16[1] = (__int64)v17;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823552LL);
                    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v15[6], -1073741129, v15[6] != 0, 0);
                    if ( a1 && *(_QWORD *)(a1 + 104) == v15[6] )
                      *(_QWORD *)(a1 + 104) = 0LL;
                    v15[6] = 0LL;
                    ExFreePoolWithTag(v15, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823562LL);
                    *((_DWORD *)v15 + 16) = -1073741129;
                    KeSetEvent((PRKEVENT)v15 + 1, 0, 0);
                  }
                  v8 = v47;
                }
                v15 = v42;
                v14 = v12 + 560;
              }
              FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v8 + 1984));
              v18 = (_QWORD *)(v8 + 1968);
              v19 = *(_QWORD **)(v8 + 1968);
              v20 = v19;
              while ( v19 != v18 )
              {
                v21 = *v20;
                v22 = (_QWORD *)v20[1];
                if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v22 != v20 )
                  __fastfail(3u);
                *v22 = v21;
                *(_QWORD *)(v21 + 8) = v22;
                *v20 = 0LL;
                v23 = v20 - 2;
                v24 = *v23;
                if ( *v23 )
                {
                  v25 = (__int64 **)v23[1];
                  if ( *(__int64 **)(v24 + 8) != v23 || *v25 != v23 )
                    __fastfail(3u);
                  *v25 = (__int64 *)v24;
                  *(_QWORD *)(v24 + 8) = v25;
                }
                v19 = (_QWORD *)*v18;
                v20 = (_QWORD *)*v18;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v8 + 1984));
              NtOfsCloseAttributeSafe(a1, v12);
              v41 = 0LL;
            }
            v39 = 1;
            if ( (v6[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
              v36 = 1;
            }
            NtfsPostSpecial(a1, v8, NtfsDeleteUsnSpecial, (_QWORD *)(v8 + 2136), 13);
            v4 = 0;
            goto LABEL_10;
          }
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v10 = 2823422LL;
            goto LABEL_22;
          }
        }
        else
        {
          v4 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v10 = 2823374LL;
LABEL_22:
            NtfsStatusTraceAndDebugInternal(0LL, v4, v10);
          }
        }
LABEL_23:
        v40 = v4;
        v8 = v47;
LABEL_79:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v8, (unsigned int)&v44, (unsigned int)v45, v39, v38, v4);
        if ( v36 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 568));
        if ( v41 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v41 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v8 + 2160));
        if ( v37 )
          NtfsReleaseCheckpointSynchronization(v29, v8, 18);
        v30 = v40;
        if ( NtfsStatusDebugFlags && v40 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v40, 2823749LL);
        v31 = 0;
        v32 = a2;
        if ( v40 == 259 )
        {
          v32 = 0LL;
          a2 = 0LL;
        }
        LOBYTE(v31) = v40 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v40, v32 != 0LL, v31);
        return v30;
      }
      v30 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823324LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v30;
      v35 = 2823325LL;
    }
LABEL_124:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v35);
    return v30;
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
