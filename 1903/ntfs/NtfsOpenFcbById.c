/*
 * XREFs of NtfsOpenFcbById @ 0x1C00D6858
 * Callers:
 *     NtfsFindStartingNode @ 0x1C0113B80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0006E28 (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C0006F50 (NtfsQueryMftRecord.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsHandlePagingFile @ 0x1C0018888 (NtfsHandlePagingFile.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0025244 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00AD008 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B0DF0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3080 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEncryptionCreateCallback @ 0x1C0110280 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0111D60 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromMemory @ 0x1C013C5A4 (NtfsUpdateScbFromMemory.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0159104 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r12
  __int64 v6; // rdi
  char v7; // r13
  int v8; // ebx
  char v9; // r15
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  char v13; // r12
  int v14; // ebx
  __int64 Fcb; // rbx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r12d
  int v21; // eax
  __int64 v22; // r13
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // r8
  __int64 v28; // rcx
  _QWORD *v29; // r13
  __int64 v30; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  char v32; // r9
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v39; // r9
  bool v40; // [rsp+A8h] [rbp-A8h]
  char v41; // [rsp+A9h] [rbp-A7h]
  int v42; // [rsp+ACh] [rbp-A4h]
  char updated; // [rsp+B1h] [rbp-9Fh]
  __int64 v44; // [rsp+B8h] [rbp-98h]
  _BYTE v45[3]; // [rsp+C1h] [rbp-8Fh] BYREF
  int v46; // [rsp+C4h] [rbp-8Ch] BYREF
  __int16 v47; // [rsp+CCh] [rbp-84h]
  int v48; // [rsp+D0h] [rbp-80h] BYREF
  int v49; // [rsp+D4h] [rbp-7Ch]
  int v50; // [rsp+D8h] [rbp-78h] BYREF
  int v51; // [rsp+DCh] [rbp-74h]
  __int64 v52; // [rsp+E0h] [rbp-70h]
  __int64 v53; // [rsp+E8h] [rbp-68h]
  __int64 v54[12]; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v57; // [rsp+170h] [rbp+20h] BYREF
  va_list va; // [rsp+170h] [rbp+20h]
  const UNICODE_STRING *v59; // [rsp+178h] [rbp+28h] BYREF
  va_list va1; // [rsp+178h] [rbp+28h]
  __int64 v61; // [rsp+180h] [rbp+30h] BYREF
  va_list va2; // [rsp+180h] [rbp+30h]
  __int64 v63; // [rsp+188h] [rbp+38h]
  va_list va3; // [rsp+190h] [rbp+40h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v57 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v59 = va_arg(va2, const UNICODE_STRING *);
  va_copy(va3, va2);
  v61 = va_arg(va3, _QWORD);
  v63 = va_arg(va3, _QWORD);
  v3 = v57;
  v6 = 0LL;
  v44 = 0LL;
  v7 = 0;
  v46 = 0;
  v48 = 0;
  v8 = 0;
  v51 = 0;
  memset(v54, 0, 0x28uLL);
  updated = 0;
  v41 = 0;
  v40 = 0;
  v50 = 0;
  if ( (_DWORD)v57 != 3 )
  {
    if ( a3 && (v28 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v28 + 104, v28 + 144);
      v9 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      v10 = v63;
      *(_QWORD *)(v63 + 120) = a3;
      v3 = v57;
    }
    else
    {
      v9 = 1;
      v10 = v63;
    }
    if ( *(_QWORD *)(v10 + 96) )
    {
      v6 = *(_QWORD *)(v10 + 96);
      v44 = v6;
      v7 = 1;
      v46 = 1;
      v13 = 0;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 96);
      v53 = (v3 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v11 + 492);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL), 0LL, 0);
      v41 = 1;
      v12 = *(_QWORD *)(a1 + 96);
      if ( v53 >= *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL) )
      {
        v14 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 662301LL;
          goto LABEL_68;
        }
LABEL_46:
        v42 = v14;
        v6 = v44;
        goto LABEL_123;
      }
      v13 = 0;
      NtfsQueryMftRecord(a1, v12, (int)va);
      if ( v47 != HIWORD(v57) || (v49 & 0xB) != 3 )
      {
        v14 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v27 = 662323LL;
          goto LABEL_68;
        }
        goto LABEL_46;
      }
      if ( (v49 & 0x10) != 0 )
      {
        v59 = &NtfsFileNameIndex;
        LODWORD(v61) = 160;
        v8 = 0x8000;
        v51 = 0x8000;
      }
    }
    v14 = NtfsCheckValidAttributeAccess(
            (int)v6 + 128,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            (v7 & 1) != 0 ? v6 + 128 : 0,
            (__int64)va1,
            (__int64)va2,
            v8,
            (__int64)&v48,
            (__int64)v45);
    v42 = v14;
    if ( v14 < 0 )
    {
LABEL_123:
      if ( v40 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v6 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v6 + 96) + 648LL, 0LL);
        v14 = v42;
        LODWORD(v6) = v44;
      }
      if ( v41 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      if ( v14 != 871 && v14 != 259 )
      {
        v37 = *(_QWORD *)(v10 + 120);
        if ( v37 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v37 + 24) + 104LL, *(_QWORD *)(v37 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 120) = 0LL;
        }
      }
      if ( v14 < 0 )
      {
        v39 = *(_QWORD *)(v10 + 104);
        if ( v39 )
        {
          if ( *(_QWORD *)(v10 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), v6, v39, v10 + 112);
        }
      }
      return (unsigned int)v14;
    }
    if ( !*(_QWORD *)(v10 + 96) )
    {
      Fcb = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 96),
              0,
              v57,
              (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              (__int64)&v46);
      v44 = Fcb;
      v40 = (v46 & 4) != 0;
      if ( (v46 & 2) != 0 )
      {
        v14 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_46;
        v27 = 662396LL;
        goto LABEL_68;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      v41 = 0;
      NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 648LL, 0LL);
      v40 = 0;
      v6 = Fcb;
      if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(Fcb + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, Fcb);
      *(_QWORD *)(v10 + 96) = Fcb;
      v7 = v46;
    }
    v16 = *(_DWORD *)(v6 + 4);
    if ( (v16 & 1) != 0 )
    {
      v14 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_46;
      v27 = 662448LL;
      goto LABEL_68;
    }
    if ( (v16 & 0x20100) == 0
      || *(_DWORD *)(v6 + 8) == 3
      || (v26 = NtfsEffectiveMode(a2), NtfsCheckValidSystemFileAccess(v6, *(_QWORD *)(v10 + 176), v26, &v48)) )
    {
      if ( (v7 & 1) != 0 )
      {
        v14 = NtfsHandlePagingFile(a1, a2, v6);
        v42 = v14;
        if ( v14 < 0 )
          goto LABEL_123;
      }
      if ( (*(_DWORD *)(v6 + 4) & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 0LL, (__int64)v54);
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 96) + 4440LL) & 0x10) != 0 )
          NtfsFixupQuota(a1, v6);
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
      v17 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
      if ( (v17 & 1) != 0 && (*(_DWORD *)(v6 + 176) & 0x30000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662539LL);
        NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662539LL);
      }
      if ( (v17 & 0x40) != 0 && (*(_DWORD *)(v6 + 176) & 0x30000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662545LL);
        NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662545LL);
      }
      if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
        && !(unsigned int)TxfLinksVisibleToTransaction(a1, v6, *(_QWORD *)(v10 + 184), &v50, 0) )
      {
        if ( *(_DWORD *)(v6 + 8) < 0x10u || (v50 & 7) != 0 )
        {
          v14 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_46;
          v27 = 662581LL;
          goto LABEL_68;
        }
        if ( *(_WORD *)v10 )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v27 = 662607LL;
            goto LABEL_68;
          }
          v29 = 0LL;
          v30 = 0LL;
          v52 = 0LL;
          while ( 1 )
          {
            NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v18, v6, v29);
            v29 = NextParentLcbUnsafe;
            if ( !NextParentLcbUnsafe )
              break;
            if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
            {
LABEL_93:
              v13 = 1;
              break;
            }
            if ( !v32 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
              v32 = 1;
            }
            while ( 1 )
            {
              if ( v30 )
              {
                v33 = *(_QWORD **)(v30 + 56);
                v30 = v33 == v29 + 15 ? 0LL : (__int64)(v33 - 7);
              }
              else
              {
                v18 = v29[15];
                v30 = 0LL;
                if ( (_QWORD *)v18 != v29 + 15 )
                  v30 = v18 - 56;
              }
              v52 = v30;
              if ( !v30 )
                break;
              if ( (*(_DWORD *)(v30 + 8) & 0x10000) != 0 )
                goto LABEL_93;
            }
          }
          if ( v32 )
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 104) + 8LL));
          if ( !v13 )
          {
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v27 = 662676LL;
            goto LABEL_68;
          }
        }
      }
      v19 = *(_QWORD *)(v6 + 320);
      if ( v19 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v6, *(_QWORD *)(v10 + 184), 0LL, 0) )
        {
          v34 = *(_QWORD *)(v6 + 320);
          v35 = *(_QWORD *)(v34 + 24);
          if ( !v35 || (v36 = *(_QWORD *)(a1 + 392)) == 0 || v35 == v36 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v34 + 136));
            v14 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v27 = 662734LL;
            goto LABEL_68;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 320) + 136LL));
      }
      v20 = v61;
      v21 = NtfsOpenAttributeInExistingFile(a1, (__int64)v59, v61, v48, v10);
      v14 = v21;
      v42 = v21;
      if ( v21 > -1 && (unsigned int)(v21 - 259) > 1 && v21 != 871 )
      {
        v22 = *(_QWORD *)(v10 + 104);
        v23 = *(_QWORD *)(v6 + 192);
        v24 = *(_QWORD *)(v6 + 152);
        if ( v24 + NtfsLastAccess >= v23 && v23 >= v24 )
          v9 = 0;
        if ( v9 )
        {
          *(_DWORD *)(v6 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 662784LL);
          v6 = v44;
          *(_DWORD *)(v44 + 184) |= 0x20u;
          v20 = v61;
          v14 = v42;
        }
        if ( !v45[0] )
        {
          if ( (*(_DWORD *)(v22 + 184) & 0x20) == 0 )
          {
            if ( !updated || v20 != 128 || v59->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v22, 0LL);
            else
              NtfsUpdateScbFromMemory(a1, v22, v54);
          }
          v25 = *(_QWORD *)(v10 + 176);
          if ( (*(_DWORD *)(v25 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) |= 0x40u;
        }
        if ( *(_QWORD *)(v10 + 136) )
        {
          if ( (*(_WORD *)(*(_QWORD *)(v10 + 104) + 444LL) & 0x4000) != 0
            && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 662858LL);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662858LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, a2, *(_QWORD *)(v10 + 104), *(_QWORD *)(v10 + 112), 0LL, v10, 0);
        }
      }
      goto LABEL_123;
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v27 = 662466LL;
LABEL_68:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v14, v27);
      goto LABEL_46;
    }
    goto LABEL_46;
  }
  if ( !v59->Length && (*(_DWORD *)(v63 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 662253LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662253LL);
  }
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662246LL);
  return (unsigned int)v14;
}
