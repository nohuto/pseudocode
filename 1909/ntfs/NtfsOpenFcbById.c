/*
 * XREFs of NtfsOpenFcbById @ 0x1C0120A6C
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0126720 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C001B178 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsQueryMftRecord @ 0x1C001B1D0 (NtfsQueryMftRecord.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001B2CC (TxfLinksVisibleToTransaction.c)
 *     NtfsHandlePagingFile @ 0x1C001E608 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B11F8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00CDDB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0122DD0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C01248B0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013F3DC (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C015A5B4 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r12
  __int64 v7; // rdi
  char v8; // r13
  int v9; // ebx
  char v10; // r15
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // r12
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // rbx
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // r12d
  int v23; // eax
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  KPROCESSOR_MODE v28; // al
  __int64 v29; // r8
  __int64 v30; // rcx
  _QWORD *v31; // r13
  __int64 v32; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  char v34; // r9
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v41; // r9
  bool v42; // [rsp+A8h] [rbp-A8h]
  char v43; // [rsp+A9h] [rbp-A7h]
  int v44; // [rsp+ACh] [rbp-A4h]
  char updated; // [rsp+B1h] [rbp-9Fh]
  __int64 v46; // [rsp+B8h] [rbp-98h]
  _BYTE v47[3]; // [rsp+C1h] [rbp-8Fh] BYREF
  int v48; // [rsp+C4h] [rbp-8Ch] BYREF
  __int16 v49; // [rsp+CCh] [rbp-84h]
  int v50; // [rsp+D0h] [rbp-80h] BYREF
  int v51; // [rsp+D4h] [rbp-7Ch]
  int v52; // [rsp+D8h] [rbp-78h] BYREF
  int v53; // [rsp+DCh] [rbp-74h]
  __int64 v54; // [rsp+E0h] [rbp-70h]
  __int64 v55; // [rsp+E8h] [rbp-68h]
  __int64 v56[12]; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+170h] [rbp+20h] BYREF
  const UNICODE_STRING *v60; // [rsp+178h] [rbp+28h] BYREF
  va_list va; // [rsp+178h] [rbp+28h]
  __int64 v62; // [rsp+180h] [rbp+30h] BYREF
  va_list va1; // [rsp+180h] [rbp+30h]
  __int64 v64; // [rsp+188h] [rbp+38h]
  va_list va2; // [rsp+190h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v60 = va_arg(va1, const UNICODE_STRING *);
  va_copy(va2, va1);
  v62 = va_arg(va2, _QWORD);
  v64 = va_arg(va2, _QWORD);
  v59 = a4;
  v4 = a4;
  v7 = 0LL;
  v46 = 0LL;
  v8 = 0;
  v48 = 0;
  v50 = 0;
  v9 = 0;
  v53 = 0;
  memset(v56, 0, 0x28uLL);
  updated = 0;
  v43 = 0;
  v42 = 0;
  v52 = 0;
  if ( (_DWORD)v4 != 3 )
  {
    if ( a3 && (v30 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v30 + 104, v30 + 144);
      v10 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      v11 = v64;
      *(_QWORD *)(v64 + 120) = a3;
      v4 = v59;
    }
    else
    {
      v10 = 1;
      v11 = v64;
    }
    if ( *(_QWORD *)(v11 + 96) )
    {
      v7 = *(_QWORD *)(v11 + 96);
      v46 = v7;
      v8 = 1;
      v48 = 1;
      v14 = 0;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 96);
      v55 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v12 + 492);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL), 0LL, 0);
      v43 = 1;
      v13 = *(_QWORD *)(a1 + 96);
      if ( v55 >= *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL) )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 662305LL;
          goto LABEL_68;
        }
LABEL_46:
        v44 = v16;
        v7 = v46;
        goto LABEL_123;
      }
      v14 = 0;
      NtfsQueryMftRecord(a1, v13, (int)&v59);
      if ( v49 != HIWORD(v59) || (v51 & 0xB) != 3 )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 662327LL;
          goto LABEL_68;
        }
        goto LABEL_46;
      }
      if ( (v51 & 0x10) != 0 )
      {
        v60 = &NtfsFileNameIndex;
        LODWORD(v62) = 160;
        v9 = 0x8000;
        v53 = 0x8000;
      }
    }
    v16 = NtfsCheckValidAttributeAccess(
            (int)v7 + 128,
            *(_QWORD *)(v11 + 176),
            *(_QWORD *)(a1 + 96),
            (v8 & 1) != 0 ? v7 + 128 : 0,
            (__int64)va,
            (__int64)va1,
            v9,
            (__int64)&v50,
            (__int64)v47);
    v44 = v16;
    if ( v16 < 0 )
    {
LABEL_123:
      if ( v42 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 648LL, 0LL);
        v16 = v44;
        LODWORD(v7) = v46;
      }
      if ( v43 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      if ( v16 != 871 && v16 != 259 )
      {
        v39 = *(_QWORD *)(v11 + 120);
        if ( v39 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v11 + 120) = 0LL;
        }
      }
      if ( v16 < 0 )
      {
        v41 = *(_QWORD *)(v11 + 104);
        if ( v41 )
        {
          if ( *(_QWORD *)(v11 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL), v7, v41, v11 + 112);
        }
      }
      return (unsigned int)v16;
    }
    if ( !*(_QWORD *)(v11 + 96) )
    {
      v17 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 96),
              0LL,
              v59,
              (*(_BYTE *)(*(_QWORD *)(v11 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              &v48);
      v46 = v17;
      v42 = (v48 & 4) != 0;
      if ( (v48 & 2) != 0 )
      {
        v16 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_46;
        v29 = 662400LL;
        goto LABEL_68;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      v43 = 0;
      NtfsAcquireFcbWithPaging(a1, v17, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      v42 = 0;
      v7 = v17;
      if ( (*(_DWORD *)(v17 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v17 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, v17);
      *(_QWORD *)(v11 + 96) = v17;
      v8 = v48;
    }
    v18 = *(_DWORD *)(v7 + 4);
    if ( (v18 & 1) != 0 )
    {
      v16 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_46;
      v29 = 662452LL;
      goto LABEL_68;
    }
    if ( (v18 & 0x20100) == 0
      || *(_DWORD *)(v7 + 8) == 3
      || (v28 = NtfsEffectiveMode((__int64)a2), NtfsCheckValidSystemFileAccess(v7, *(_QWORD *)(v11 + 176), v28, &v50)) )
    {
      if ( (v8 & 1) != 0 )
      {
        v16 = NtfsHandlePagingFile(a1, (__int64)a2, v7);
        v44 = v16;
        if ( v16 < 0 )
          goto LABEL_123;
      }
      if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v7, 0LL, (__int64)v56);
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v7);
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1, v15);
        NtfsReleaseSharedResources(a1);
      }
      v19 = *(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL);
      if ( (v19 & 1) != 0 && (*(_DWORD *)(v7 + 176) & 0x30000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662543LL);
        NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662543LL);
      }
      if ( (v19 & 0x40) != 0 && (*(_DWORD *)(v7 + 176) & 0x30000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662549LL);
        NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662549LL);
      }
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v11 + 184), &v52, 0) )
      {
        if ( *(_DWORD *)(v7 + 8) < 0x10u || (v52 & 7) != 0 )
        {
          v16 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_46;
          v29 = 662585LL;
          goto LABEL_68;
        }
        if ( *(_WORD *)v11 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v11 + 176) + 26LL) & 4) == 0 )
          {
            v16 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v29 = 662611LL;
            goto LABEL_68;
          }
          v31 = 0LL;
          v32 = 0LL;
          v54 = 0LL;
          while ( 1 )
          {
            NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v20, v7, v31);
            v31 = NextParentLcbUnsafe;
            if ( !NextParentLcbUnsafe )
              break;
            if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
            {
LABEL_93:
              v14 = 1;
              break;
            }
            if ( !v34 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
              v34 = 1;
            }
            while ( 1 )
            {
              if ( v32 )
              {
                v35 = *(_QWORD **)(v32 + 56);
                v32 = v35 == v31 + 15 ? 0LL : (__int64)(v35 - 7);
              }
              else
              {
                v20 = v31[15];
                v32 = 0LL;
                if ( (_QWORD *)v20 != v31 + 15 )
                  v32 = v20 - 56;
              }
              v54 = v32;
              if ( !v32 )
                break;
              if ( (*(_DWORD *)(v32 + 8) & 0x10000) != 0 )
                goto LABEL_93;
            }
          }
          if ( v34 )
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
          if ( !v14 )
          {
            v16 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v29 = 662680LL;
            goto LABEL_68;
          }
        }
      }
      v21 = *(_QWORD *)(v7 + 320);
      if ( v21 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v11 + 184), 0LL, 0) )
        {
          v36 = *(_QWORD *)(v7 + 320);
          v37 = *(_QWORD *)(v36 + 24);
          if ( !v37 || (v38 = *(_QWORD *)(a1 + 392)) == 0 || v37 == v38 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
            v16 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v29 = 662738LL;
            goto LABEL_68;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 320) + 136LL));
      }
      v22 = v62;
      v23 = NtfsOpenAttributeInExistingFile(a1, a2, a3, 0, v60, v62, v50, v11);
      v16 = v23;
      v44 = v23;
      if ( v23 > -1 && (unsigned int)(v23 - 259) > 1 && v23 != 871 )
      {
        v24 = *(_QWORD *)(v11 + 104);
        v25 = *(_QWORD *)(v7 + 192);
        v26 = *(_QWORD *)(v7 + 152);
        if ( v26 + NtfsLastAccess >= v25 && v25 >= v26 )
          v10 = 0;
        if ( v10 )
        {
          *(_DWORD *)(v7 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 662788LL);
          v7 = v46;
          *(_DWORD *)(v46 + 184) |= 0x20u;
          v22 = v62;
          v16 = v44;
        }
        if ( !v47[0] )
        {
          if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
          {
            if ( !updated || v22 != 128 || v60->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v24, 0LL);
            else
              NtfsUpdateScbFromMemory(a1, v24, v56);
          }
          v27 = *(_QWORD *)(v11 + 176);
          if ( (*(_DWORD *)(v27 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v27 + 48) + 80LL) |= 0x40u;
        }
        if ( *(_QWORD *)(v11 + 136) )
        {
          if ( (*(_WORD *)(*(_QWORD *)(v11 + 104) + 444LL) & 0x4000) != 0
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v11 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 662862LL);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662862LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, (_DWORD)a2, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), 0LL, v11, 0);
        }
      }
      goto LABEL_123;
    }
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 662470LL;
LABEL_68:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, v29);
      goto LABEL_46;
    }
    goto LABEL_46;
  }
  if ( !v60->Length && (*(_DWORD *)(v64 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 662257LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662257LL);
  }
  v16 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662250LL);
  return (unsigned int)v16;
}
