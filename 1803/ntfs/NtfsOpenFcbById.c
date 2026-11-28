/*
 * XREFs of NtfsOpenFcbById @ 0x1C0110444
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C01048B0 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000DA30 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsHandlePagingFile @ 0x1C00189F0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     TxfLinksVisibleToTransaction @ 0x1C001EDC8 (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00F10FC (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00F2EF0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00F3EE0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F4BB0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     NtfsCheckValidFileAccess @ 0x1C01197F4 (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0138B70 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01AE70C (NtfsAcquireParentForSystemFile.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(_QWORD *Context, _IRP *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r12
  __int64 v6; // r14
  __int64 v7; // rdi
  char v8; // r13
  __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // r12
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // r12d
  UNICODE_STRING *v20; // r13
  int v21; // eax
  int v22; // r9d
  __int64 v23; // r15
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r8
  _QWORD *v31; // r13
  __int64 v32; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  char v34; // r9
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v41; // r9
  bool v42; // [rsp+A8h] [rbp-A8h]
  char v43; // [rsp+A9h] [rbp-A7h]
  int v44; // [rsp+ACh] [rbp-A4h]
  char updated; // [rsp+B1h] [rbp-9Fh]
  __int64 v46; // [rsp+B8h] [rbp-98h]
  _BYTE v47[4]; // [rsp+C0h] [rbp-90h] BYREF
  int v48; // [rsp+C4h] [rbp-8Ch] BYREF
  __int16 v49; // [rsp+CCh] [rbp-84h]
  int v50; // [rsp+D0h] [rbp-80h] BYREF
  int v51; // [rsp+D4h] [rbp-7Ch]
  int v52; // [rsp+D8h] [rbp-78h] BYREF
  int v53; // [rsp+DCh] [rbp-74h]
  __int64 v54; // [rsp+E0h] [rbp-70h]
  __int64 v55; // [rsp+E8h] [rbp-68h]
  __int64 v56; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+170h] [rbp+20h] BYREF
  UNICODE_STRING *v60; // [rsp+178h] [rbp+28h] BYREF
  va_list va; // [rsp+178h] [rbp+28h]
  __int64 v62; // [rsp+180h] [rbp+30h] BYREF
  va_list va1; // [rsp+180h] [rbp+30h]
  __int64 v64; // [rsp+188h] [rbp+38h]
  va_list va2; // [rsp+190h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v60 = va_arg(va1, UNICODE_STRING *);
  va_copy(va2, va1);
  v62 = va_arg(va2, _QWORD);
  v64 = va_arg(va2, _QWORD);
  v59 = a4;
  v4 = a4;
  v6 = v64;
  v7 = 0LL;
  v46 = 0LL;
  v8 = 0;
  v48 = 0;
  v50 = 0;
  v9 = 0;
  v53 = 0;
  updated = 0;
  v43 = 0;
  v42 = 0;
  v52 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 )
    {
      v28 = *(_QWORD *)(a3 + 24);
      if ( v28 )
      {
        FsRtlAcquireHeaderMutex(v28 + 104, v28 + 144);
        ++*(_DWORD *)(a3 + 176);
        FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
        *(_QWORD *)(v6 + 104) = a3;
        v4 = v59;
      }
    }
    if ( *(_QWORD *)(v6 + 80) )
    {
      v7 = *(_QWORD *)(v6 + 80);
      v46 = v7;
      v8 = 1;
      v48 = 1;
      v12 = 0;
      goto LABEL_9;
    }
    v10 = Context[8];
    v55 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v10 + 484);
    NtfsAcquireSharedFcb((__int64)Context, *(_QWORD *)(*(_QWORD *)(v10 + 48) + 168LL), 0LL, 0);
    v43 = 1;
    v11 = Context[8];
    if ( v55 >= *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL) )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_42;
      v29 = 662120LL;
    }
    else
    {
      v12 = 0;
      NtfsQueryMftRecord((int)Context, v11, (int)&v59);
      if ( v49 == HIWORD(v59) && (v51 & 0xB) == 3 )
      {
        if ( (v51 & 0x10) != 0 )
        {
          v60 = (UNICODE_STRING *)&NtfsFileNameIndex;
          LODWORD(v62) = 160;
          v9 = 0x8000;
          v53 = 0x8000;
        }
LABEL_9:
        v13 = NtfsCheckValidAttributeAccess(
                v7 + 112,
                *(_QWORD *)(v6 + 160),
                Context[8],
                (v7 + 112) & -(__int64)((v8 & 1) != 0),
                (PCUNICODE_STRING *)va,
                (int *)va1,
                v9,
                &v50,
                v47);
        v44 = v13;
        if ( v13 < 0 )
        {
LABEL_121:
          if ( v42 )
          {
            ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
            ExReleasePushLockEx(*(_QWORD *)(v7 + 88) + 640LL, 0LL);
            v13 = v44;
            LODWORD(v7) = v46;
          }
          if ( v43 )
            NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)(Context[8] + 48LL) + 168LL), 0);
          if ( v13 != 871 && v13 != 259 )
          {
            v39 = *(_QWORD *)(v6 + 104);
            if ( v39 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v39 + 24) + 104LL, *(_QWORD *)(v39 + 24) + 144LL);
              --*(_DWORD *)(*(_QWORD *)(v6 + 104) + 176LL);
              FsRtlReleaseHeaderMutex(
                *(_QWORD *)(*(_QWORD *)(v6 + 104) + 24LL) + 104LL,
                *(_QWORD *)(*(_QWORD *)(v6 + 104) + 24LL) + 144LL);
              *(_QWORD *)(v6 + 104) = 0LL;
            }
          }
          if ( v13 < 0 )
          {
            v41 = *(_QWORD *)(v6 + 88);
            if ( v41 )
            {
              if ( *(_QWORD *)(v6 + 96) )
                NtfsBackoutFailedOpensPriv((_DWORD)Context, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 48LL), v7, v41, v6 + 96);
            }
          }
          return (unsigned int)v13;
        }
        if ( !*(_QWORD *)(v6 + 80) )
        {
          v14 = NtfsCreateFcb(
                  (__int64)Context,
                  Context[8],
                  0LL,
                  v59,
                  (*(_BYTE *)(*(_QWORD *)(v6 + 160) + 2LL) & 2 | 0x4Cu) >> 1,
                  &v48);
          v46 = v14;
          v42 = (v48 & 4) != 0;
          if ( (v48 & 2) != 0 )
          {
            v13 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v29 = 662215LL;
            goto LABEL_62;
          }
          NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(*(_QWORD *)(Context[8] + 48LL) + 168LL), 0);
          v43 = 0;
          NtfsAcquireFcbWithPaging((__int64)Context, v14, 0LL, 12);
          ExAcquirePushLockSharedEx(Context[8] + 640LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
          ExReleasePushLockEx(Context[8] + 640LL, 0LL);
          v42 = 0;
          v7 = v14;
          if ( (*(_DWORD *)(v14 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v14 + 8) - 12) > 3 )
            NtfsAcquireParentForSystemFile(Context, v14);
          *(_QWORD *)(v6 + 80) = v14;
          v8 = v48;
        }
        v15 = *(_DWORD *)(v7 + 4);
        if ( (v15 & 1) != 0 )
        {
          v13 = -1073741533;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_42;
          v29 = 662267LL;
          goto LABEL_62;
        }
        if ( (v15 & 0x20100) != 0 && *(_DWORD *)(v7 + 8) != 3 )
        {
          LOBYTE(v30) = NtfsEffectiveMode((__int64)a2);
          if ( !(unsigned __int8)NtfsCheckValidFileAccess(v7, *(_QWORD *)(v6 + 160), v30, &v50) )
          {
            v13 = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v29 = 662285LL;
            goto LABEL_62;
          }
        }
        if ( (v8 & 1) != 0 )
        {
          v13 = NtfsHandlePagingFile((__int64)Context, (__int64)a2, v7);
          v44 = v13;
          if ( v13 < 0 )
            goto LABEL_121;
        }
        if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk((__int64)Context, 1, 0, v7, 0LL, (__int64)&v56);
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4432LL) & 0x10) != 0 )
            NtfsFixupQuota((_DWORD)Context);
        }
        if ( *((_DWORD *)Context + 6) )
        {
          NtfsCheckpointCurrentTransaction((__int64)Context);
          if ( *((_WORD *)Context + 15) )
            NtfsReleaseSharedResources((__int64)Context);
        }
        v16 = *(_DWORD *)(*(_QWORD *)(v6 + 160) + 16LL);
        if ( (v16 & 1) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225731LL, 662360LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741565, 0, 0, 662360LL);
        }
        if ( (v16 & 0x40) != 0 && (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225658LL, 662366LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741638, 0, 0, 662366LL);
        }
        if ( (*((_DWORD *)Context + 99) & 0x80008) == 0
          && !(unsigned int)TxfLinksVisibleToTransaction((__int64)Context, v7, *(_QWORD *)(v6 + 168), &v52, 0) )
        {
          if ( *(_DWORD *)(v7 + 8) < 0x10u || (v52 & 7) != 0 )
          {
            v13 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v29 = 662402LL;
            goto LABEL_62;
          }
          if ( *(_WORD *)v6 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v6 + 160) + 26LL) & 4) == 0 )
            {
              v13 = -1073741738;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v29 = 662428LL;
              goto LABEL_62;
            }
            v31 = 0LL;
            v32 = 0LL;
            v54 = 0LL;
            while ( 1 )
            {
              NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v17, v7, v31);
              v31 = NextParentLcbUnsafe;
              if ( !NextParentLcbUnsafe )
                break;
              if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
              {
LABEL_91:
                v12 = 1;
                break;
              }
              if ( !v34 )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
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
                  v17 = v31[15];
                  v32 = 0LL;
                  if ( (_QWORD *)v17 != v31 + 15 )
                    v32 = v17 - 56;
                }
                v54 = v32;
                if ( !v32 )
                  break;
                if ( (*(_DWORD *)(v32 + 8) & 0x10000) != 0 )
                  goto LABEL_91;
              }
            }
            if ( v34 )
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
            if ( !v12 )
            {
              v13 = -1073741738;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v29 = 662497LL;
              goto LABEL_62;
            }
          }
        }
        v18 = *(_QWORD *)(v7 + 304);
        if ( v18 && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 128), 1u);
          if ( !(unsigned int)TxfLinksVisibleToTransaction((__int64)Context, v7, *(_QWORD *)(v6 + 168), 0LL, 0) )
          {
            v36 = *(_QWORD *)(v7 + 304);
            v37 = *(_QWORD *)(v36 + 24);
            if ( !v37 || (v38 = Context[45]) == 0 || v37 == v38 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v36 + 128));
              v13 = -1073741738;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v29 = 662555LL;
              goto LABEL_62;
            }
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
        }
        v19 = v62;
        v20 = v60;
        v21 = NtfsOpenAttributeInExistingFile(Context, a2, a3, 0, v60, v62, v50, v6);
        v13 = v21;
        v44 = v21;
        if ( v21 > -1 && (unsigned int)(v21 - 259) > 1 && v21 != 871 )
        {
          v23 = *(_QWORD *)(v6 + 88);
          v24 = *(_QWORD *)(v7 + 136);
          v25 = *(_QWORD *)(v7 + 176);
          if ( v24 + NtfsLastAccess < v25 || v25 < v24 )
          {
            *(_DWORD *)(v7 + 4) |= 0x10u;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 662605LL);
            v7 = v46;
            *(_DWORD *)(v46 + 168) |= 0x20u;
            v19 = v62;
            v20 = v60;
            v13 = v44;
          }
          if ( !v47[0] )
          {
            if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
            {
              if ( !updated || v19 != 128 || v20->Length || (*((_DWORD *)Context + 1) & 4) != 0 )
                NtfsUpdateScbFromAttribute((__int64)Context, v23, 0LL, v22);
              else
                NtfsUpdateScbFromMemory(v23, &v56);
            }
            v26 = *(_QWORD *)(v6 + 160);
            if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
          }
          v27 = *(_QWORD *)(v6 + 88);
          if ( *(_QWORD *)(v6 + 120) )
          {
            if ( (*(_WORD *)(v27 + 444) & 0x4000) != 0
              && TxfIsCurrentHandleInTransaction((__int64)Context, *(_QWORD *)(v6 + 96)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863934LL, 662679LL);
              NtfsRaiseStatusInternal((__int64)Context, -1072103362, 0, 0, 662679LL);
            }
          }
          else
          {
            NtfsEncryptionCreateCallback((__int64)Context, (__int64)a2, v27, *(_QWORD *)(v6 + 96), 0LL, v6, 0);
          }
        }
        goto LABEL_121;
      }
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_42:
        v44 = v13;
        v7 = v46;
        goto LABEL_121;
      }
      v29 = 662142LL;
    }
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v29);
    goto LABEL_42;
  }
  if ( !v60->Length && (*(_DWORD *)(v64 + 140) & 0x8000) == 0 )
  {
    *((_DWORD *)Context + 2) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 662072LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 662072LL);
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662065LL);
  return (unsigned int)v13;
}
