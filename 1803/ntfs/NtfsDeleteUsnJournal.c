/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C021FA64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001FBC (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsClearCancelRoutine @ 0x1C000D474 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C000D4BC (NtfsSetCancelRoutine.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0024618 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsFlushVolume @ 0x1C00B429C (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0128164 (NtOfsCloseAttributeSafe.c)
 *     NtfsPostSpecial @ 0x1C015B058 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01F8820 (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdi
  _DWORD *v7; // r12
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // r8
  _QWORD *v17; // r14
  __int64 v18; // r15
  __int64 v19; // rcx
  struct _KEVENT *v20; // rax
  struct _KEVENT *v21; // r14
  __int64 v22; // r9
  _LIST_ENTRY *v23; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v25; // rdx
  _QWORD *v26; // r8
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  __int64 *v31; // rax
  __int64 v32; // rcx
  __int64 **v33; // rdx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // rdx
  __int64 v37; // r9
  int v38; // edx
  _QWORD *v39; // rcx
  char v40; // [rsp+40h] [rbp-A8h]
  char v41; // [rsp+41h] [rbp-A7h]
  char v42; // [rsp+42h] [rbp-A6h]
  char v43; // [rsp+43h] [rbp-A5h]
  int v44; // [rsp+48h] [rbp-A0h]
  __int64 v45; // [rsp+50h] [rbp-98h]
  struct _KEVENT *v46; // [rsp+58h] [rbp-90h]
  __int128 v47; // [rsp+60h] [rbp-88h] BYREF
  _OWORD v48[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+98h] [rbp-50h] BYREF
  __int64 v51; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v52; // [rsp+100h] [rbp+18h] BYREF
  __int64 v53; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v44 = 0;
  v51 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v40 = 0;
  v45 = 0LL;
  memset(v48, 0, sizeof(v48));
  v43 = 0;
  v42 = 0;
  v6 = a2[23];
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = (_DWORD *)a2[3];
  if ( v7 )
    goto LABEL_11;
  v8 = a2[1];
  if ( !v8 )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823117LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823118LL;
    goto LABEL_118;
  }
  v7 = (*(_BYTE *)(v8 + 10) & 5) != 0
     ? *(_DWORD **)(v8 + 24)
     : MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( v7 )
  {
LABEL_11:
    if ( *(_DWORD *)(v6 + 16) < 0x10u )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823123LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823124LL;
      goto LABEL_118;
    }
    NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v51, &v49, (__int64)&v53, (__int64)&v52, 1);
    if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823142LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823143LL;
      goto LABEL_118;
    }
    v12 = v7[2];
    if ( !v12 )
    {
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v11, 1);
      return 0LL;
    }
    if ( (v12 & 0xFFFFFFFC) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823158LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823159LL;
      goto LABEL_118;
    }
    v14 = v51;
    if ( (*(_DWORD *)(v51 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823164LL);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823165LL;
      goto LABEL_118;
    }
    v47 = *(_OWORD *)v7;
    NtfsAcquireCheckpointSynchronization(a1, v51, 18);
    v41 = 1;
    NtfsAcquireExclusiveVcb(a1, v14, 1);
    v48[0] = *(_OWORD *)(v14 + 1880);
    v48[1] = *(_OWORD *)(v14 + 1896);
    v15 = *(_DWORD *)(v14 + 4);
    if ( (v15 & 1) == 0 )
    {
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_34:
        v44 = v4;
        v14 = v51;
LABEL_96:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v14, (__int64 *)&v47, (__int64 *)v48, v43, v42, v4);
        if ( v40 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 560));
        if ( v45 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v45 + 168), 0);
        ExReleaseResourceLite((PERESOURCE)(v14 + 2152));
        if ( v41 )
          NtfsReleaseCheckpointSynchronization(a1, v14, 18);
        v9 = v44;
        if ( NtfsStatusDebugFlags && v44 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 2823589LL);
        v38 = 0;
        v39 = a2;
        if ( v44 == 259 )
        {
          v39 = 0LL;
          a2 = 0LL;
        }
        LOBYTE(v37) = v39 != 0LL;
        LOBYTE(v38) = v44 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v44, v37, v38);
        return v9;
      }
      v16 = 2823214LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v16);
      goto LABEL_34;
    }
    if ( (v7[2] & 1) != 0 )
    {
      if ( (v15 & 0x100000) != 0 )
      {
        v4 = -1073741129;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_34;
        v16 = 2823242LL;
        goto LABEL_33;
      }
      if ( (v15 & 0x200000) != 0 || *(_QWORD *)(v14 + 40) )
      {
        v17 = (_QWORD *)(v14 + 40);
        v18 = *(_QWORD *)(v14 + 40);
        if ( v18 && *(_QWORD *)v7 != *(_QWORD *)(v14 + 1896) )
        {
          v4 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_34;
          v16 = 2823262LL;
          goto LABEL_33;
        }
        NtfsSetVolumeInformationFlags(a1, v14, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        _InterlockedAnd((volatile signed __int32 *)(v14 + 4), 0xFFF7FFFF);
        NtfsFlushVolume((_DWORD *)a1, v51, 0x20u);
        v45 = v18;
        if ( v18 )
          NtfsAcquireExclusiveScbEx(a1, v18, 0);
        _InterlockedOr((volatile signed __int32 *)(v14 + 4), 0x100000u);
        v14 = v51;
        *(_WORD *)(v51 + 2132) = 0;
        *(_DWORD *)(v14 + 2128) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 7672), 1u);
        *(_DWORD *)(v14 + 7648) &= ~1u;
        *(_QWORD *)(v14 + 7656) = 0LL;
        *(_QWORD *)(v14 + 7664) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v14 + 7672));
        *(_WORD *)(v14 + 2134) = 0;
        *(_DWORD *)(v14 + 2144) = 0;
        *(_QWORD *)(v14 + 2136) = *v17;
        *v17 = 0LL;
        if ( v18 )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v18 + 272) + 16LL), 0LL, 0, &IoStatus);
          NtfsPurgeCacheSection(v19, v18, 0LL, 0, 0);
          *(_DWORD *)(v18 + 496) &= ~1u;
          *(_QWORD *)(v18 + 448) = 0LL;
        }
        *(_QWORD *)(v14 + 1936) = 0LL;
        *(_QWORD *)(v14 + 1928) = 0LL;
        NtfsReleaseCheckpointSynchronization(a1, v14, 18);
        v41 = 0;
        if ( v18 )
        {
          FsRtlAcquireHeaderMutex(v18 + 104, v18 + 144);
          v20 = (struct _KEVENT *)(v18 + 560);
          v21 = *(struct _KEVENT **)(v18 + 560);
          while ( v21 != v20 )
          {
            v46 = *(struct _KEVENT **)&v21->Header.Lock;
            if ( NtfsClearCancelRoutine(*(_QWORD *)&v21[2].Header.Lock) )
            {
              if ( (HIDWORD(v21[2].Header.WaitListHead.Blink) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
                v23 = *(_LIST_ENTRY **)&v21->Header.Lock;
                Flink = v21->Header.WaitListHead.Flink;
                if ( *(struct _KEVENT **)(*(_QWORD *)&v21->Header.Lock + 8LL) != v21
                  || (struct _KEVENT *)Flink->Flink != v21 )
                {
                  __fastfail(3u);
                }
                Flink->Flink = v23;
                v23->Blink = Flink;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823392LL);
                v25 = *(_QWORD *)&v21[2].Header.Lock;
                LOBYTE(v22) = v25 != 0;
                NtfsExtendedCompleteRequestInternal(0LL, v25, -1073741129, v22, 0);
                if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v21[2].Header.Lock )
                  *(_QWORD *)(a1 + 72) = 0LL;
                *(_QWORD *)&v21[2].Header.Lock = 0LL;
                ExFreePoolWithTag(v21, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823402LL);
                LODWORD(v21[2].Header.WaitListHead.Blink) = -1073741129;
                KeSetEvent(v21 + 1, 0, 0);
              }
              v14 = v51;
            }
            v21 = v46;
            v20 = (struct _KEVENT *)(v18 + 560);
          }
          FsRtlReleaseHeaderMutex(v18 + 104, v18 + 144);
          ExAcquireFastMutex((PFAST_MUTEX)(v14 + 1976));
          v26 = (_QWORD *)(v14 + 1960);
          v27 = *(_QWORD **)(v14 + 1960);
          v28 = v27;
          while ( v27 != v26 )
          {
            v29 = *v28;
            v30 = (_QWORD *)v28[1];
            if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v30 != v28 )
              __fastfail(3u);
            *v30 = v29;
            *(_QWORD *)(v29 + 8) = v30;
            *v28 = 0LL;
            v31 = v28 - 2;
            v32 = *v31;
            if ( *v31 )
            {
              v33 = (__int64 **)v31[1];
              if ( *(__int64 **)(v32 + 8) != v31 || *v33 != v31 )
                __fastfail(3u);
              *v33 = (__int64 *)v32;
              *(_QWORD *)(v32 + 8) = v33;
            }
            v27 = (_QWORD *)*v26;
            v28 = (_QWORD *)*v26;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 1976));
          NtOfsCloseAttributeSafe(a1, v18);
          v45 = 0LL;
        }
        v43 = 1;
        if ( (v7[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 560));
          v40 = 1;
        }
        NtfsPostSpecial(a1, v14, (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial, (_SLIST_ENTRY **)(v14 + 2128), 13);
        v4 = 0;
      }
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x100000) != 0 && (v7[2] & 2) != 0 )
    {
      if ( !v40 )
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 560));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2823496LL);
      v4 = 259;
      v44 = 259;
      if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        v34 = a2 + 21;
        v14 = v51;
        v35 = v51 + 1944;
        v36 = *(_QWORD **)(v51 + 1952);
        if ( *v36 != v51 + 1944 )
          __fastfail(3u);
        *v34 = v35;
        a2[22] = v36;
        *v36 = v34;
        *(_QWORD *)(v35 + 8) = v34;
        v42 = 1;
      }
      else
      {
        v4 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823502LL);
        v44 = -1073741536;
        v14 = v51;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 560));
      v40 = 0;
    }
    goto LABEL_96;
  }
  v9 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823111LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 2823112LL;
LABEL_118:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
