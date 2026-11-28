/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C0132504
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsSetCancelRoutine @ 0x1C00133DC (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1C00135FC (NtfsClearCancelRoutine.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0018148 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00271E4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C0132C64 (NtfsFlushVolume.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0137A8C (NtOfsCloseAttributeSafe.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPostSpecial @ 0x1C0174348 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C0220984 (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdi
  _DWORD *v7; // r12
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // r8
  _QWORD *v14; // r14
  __int64 v15; // r15
  __int64 v16; // rcx
  struct _KEVENT *v17; // rax
  struct _KEVENT *v18; // r14
  __int64 v19; // r9
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  unsigned int v36; // ebx
  int v37; // edx
  _QWORD *v38; // rcx
  __int64 v40; // rcx
  __int64 v41; // r8
  char v42; // [rsp+40h] [rbp-A8h]
  char v43; // [rsp+41h] [rbp-A7h]
  char v44; // [rsp+42h] [rbp-A6h]
  char v45; // [rsp+43h] [rbp-A5h]
  int v46; // [rsp+48h] [rbp-A0h]
  __int64 v47; // [rsp+50h] [rbp-98h]
  struct _KEVENT *v48; // [rsp+58h] [rbp-90h]
  __int128 v49; // [rsp+60h] [rbp-88h] BYREF
  _OWORD v50[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v51; // [rsp+90h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+98h] [rbp-50h] BYREF
  __int64 v53; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v54; // [rsp+100h] [rbp+18h] BYREF
  __int64 v55; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v46 = 0;
  v53 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v42 = 0;
  v47 = 0LL;
  memset(v50, 0, sizeof(v50));
  v45 = 0;
  v44 = 0;
  v6 = a2[23];
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = (_DWORD *)a2[3];
  if ( !v7 )
  {
    v40 = a2[1];
    if ( !v40 )
    {
      v36 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823145LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v41 = 2823146LL;
      goto LABEL_121;
    }
    if ( (*(_BYTE *)(v40 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v40 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v40, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v36 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823139LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v41 = 2823140LL;
      goto LABEL_121;
    }
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v36 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823151LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v41 = 2823152LL;
    goto LABEL_121;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v53, &v51, (__int64)&v55, (__int64)&v54, 1);
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    v36 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823170LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v41 = 2823171LL;
    goto LABEL_121;
  }
  v9 = v7[2];
  if ( v9 )
  {
    if ( (v9 & 0xFFFFFFFC) != 0 )
    {
      v36 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823186LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v41 = 2823187LL;
    }
    else
    {
      v10 = v53;
      if ( (*(_DWORD *)(v53 + 4) & 0x2000000) == 0 )
      {
        v49 = *(_OWORD *)v7;
        NtfsAcquireCheckpointSynchronization(a1, v53, 18);
        v43 = 1;
        LOBYTE(v11) = 1;
        NtfsAcquireExclusiveVcb(a1, v10, v11);
        v50[0] = *(_OWORD *)(v10 + 1880);
        v50[1] = *(_OWORD *)(v10 + 1896);
        v12 = *(_DWORD *)(v10 + 4);
        if ( (v12 & 1) != 0 )
        {
          if ( (v7[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v12 & 0x100000) != 0 )
          {
            v4 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_24;
            v13 = 2823270LL;
            goto LABEL_23;
          }
          if ( (v12 & 0x200000) == 0 && !*(_QWORD *)(v10 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 && (v7[2] & 2) != 0 )
            {
              if ( !v42 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 560));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2823524LL);
              v4 = 259;
              v46 = 259;
              if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v31 = a2 + 21;
                v10 = v53;
                v32 = v53 + 1944;
                v33 = *(_QWORD **)(v53 + 1952);
                if ( *v33 != v53 + 1944 )
LABEL_75:
                  __fastfail(3u);
                *v31 = v32;
                a2[22] = v33;
                *v33 = v31;
                *(_QWORD *)(v32 + 8) = v31;
                v44 = 1;
              }
              else
              {
                v4 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823530LL);
                v46 = -1073741536;
                v10 = v53;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 560));
              v42 = 0;
            }
            goto LABEL_76;
          }
          v14 = (_QWORD *)(v10 + 40);
          v15 = *(_QWORD *)(v10 + 40);
          if ( !v15 || *(_QWORD *)v7 == *(_QWORD *)(v10 + 1896) )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            if ( (*(_DWORD *)(v10 + 4) & 0x80000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFF7FFFF);
            NtfsFlushVolume(a1, v53, 32LL);
            v47 = v15;
            if ( v15 )
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v15, 0);
            if ( (*(_DWORD *)(v10 + 4) & 0x100000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x100000u);
            v10 = v53;
            *(_WORD *)(v53 + 2132) = 0;
            *(_DWORD *)(v10 + 2128) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 7952), 1u);
            *(_DWORD *)(v10 + 7928) &= ~1u;
            *(_QWORD *)(v10 + 7936) = 0LL;
            *(_QWORD *)(v10 + 7944) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v10 + 7952));
            v16 = 0LL;
            *(_WORD *)(v10 + 2134) = 0;
            *(_DWORD *)(v10 + 2144) = 0;
            *(_QWORD *)(v10 + 2136) = *v14;
            *v14 = 0LL;
            if ( v15 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL, 0, &IoStatus);
              CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL, 0, 0);
              *(_DWORD *)(v15 + 496) &= ~1u;
              *(_QWORD *)(v15 + 448) = 0LL;
            }
            *(_QWORD *)(v10 + 1936) = 0LL;
            *(_QWORD *)(v10 + 1928) = 0LL;
            NtfsReleaseCheckpointSynchronization(v16, v10, 18);
            v43 = 0;
            if ( v15 )
            {
              FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
              v17 = (struct _KEVENT *)(v15 + 560);
              v18 = *(struct _KEVENT **)(v15 + 560);
              while ( v18 != v17 )
              {
                v48 = *(struct _KEVENT **)&v18->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
                {
                  if ( (HIDWORD(v18[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v15 + 196));
                    v20 = *(_LIST_ENTRY **)&v18->Header.Lock;
                    Flink = v18->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&v18->Header.Lock + 8LL) != v18
                      || (struct _KEVENT *)Flink->Flink != v18 )
                    {
                      goto LABEL_75;
                    }
                    Flink->Flink = v20;
                    v20->Blink = Flink;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823420LL);
                    v22 = *(_IRP **)&v18[2].Header.Lock;
                    LOBYTE(v19) = v22 != 0LL;
                    NtfsExtendedCompleteRequestInternal(0LL, v22, -1073741129, v19, 0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v18[2].Header.Lock )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    *(_QWORD *)&v18[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(v18, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823430LL);
                    LODWORD(v18[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(v18 + 1, 0, 0);
                  }
                  v10 = v53;
                }
                v18 = v48;
                v17 = (struct _KEVENT *)(v15 + 560);
              }
              FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v10 + 1976));
              v23 = (_QWORD *)(v10 + 1960);
              v24 = *(_QWORD **)(v10 + 1960);
              v25 = v24;
              while ( v24 != v23 )
              {
                v26 = *v25;
                v27 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
                  goto LABEL_75;
                *v27 = v26;
                *(_QWORD *)(v26 + 8) = v27;
                *v25 = 0LL;
                v28 = v25 - 2;
                v29 = *v28;
                if ( *v28 )
                {
                  v30 = (__int64 **)v28[1];
                  if ( *(__int64 **)(v29 + 8) != v28 || *v30 != v28 )
                    goto LABEL_75;
                  *v30 = (__int64 *)v29;
                  *(_QWORD *)(v29 + 8) = v30;
                }
                v24 = (_QWORD *)*v23;
                v25 = (_QWORD *)*v23;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v10 + 1976));
              NtOfsCloseAttributeSafe(a1, v15);
              v47 = 0LL;
            }
            v45 = 1;
            if ( (v7[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 560));
              v42 = 1;
            }
            NtfsPostSpecial(a1, v10, (unsigned int)NtfsDeleteUsnSpecial, v10 + 2128, 13);
            v4 = 0;
            goto LABEL_10;
          }
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v13 = 2823290LL;
            goto LABEL_23;
          }
        }
        else
        {
          v4 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v13 = 2823242LL;
LABEL_23:
            NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
          }
        }
LABEL_24:
        v46 = v4;
        v10 = v53;
LABEL_76:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v10, (unsigned int)&v49, (unsigned int)v50, v45, v44, v4);
        if ( v42 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 560));
        if ( v47 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v47 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v10 + 2152));
        if ( v43 )
          NtfsReleaseCheckpointSynchronization(v34, v10, 18);
        v36 = v46;
        if ( NtfsStatusDebugFlags && v46 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v46, 2823617LL);
        v37 = 0;
        v38 = a2;
        if ( v46 == 259 )
        {
          v38 = 0LL;
          a2 = 0LL;
        }
        LOBYTE(v35) = v38 != 0LL;
        LOBYTE(v37) = v46 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v46, v35, v37);
        return v36;
      }
      v36 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823192LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v41 = 2823193LL;
    }
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v41);
    return v36;
  }
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v8, 1);
  return 0LL;
}
