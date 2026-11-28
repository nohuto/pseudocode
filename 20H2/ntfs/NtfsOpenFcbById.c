/*
 * XREFs of NtfsOpenFcbById @ 0x1C00D49F8
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00E9360 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C00020EC (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C00021A8 (NtfsQueryMftRecord.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0002304 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00065DC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsHandlePagingFile @ 0x1C0016CA0 (NtfsHandlePagingFile.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3BCC (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00D3D90 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D6D24 (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C013A200 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C013C4E0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C013C990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C0178AD8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsOpenFcbById(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _WORD *a5, int a6, __int64 a7)
{
  __int64 v7; // r12
  __int64 v10; // r14
  _DWORD *v11; // rdi
  int v12; // ebx
  char v13; // r15
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  char v17; // r12
  int v18; // ebx
  _DWORD *Fcb; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // r12d
  _WORD *v26; // r13
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33; // al
  __int64 v34; // r8
  __int64 v35; // rcx
  _QWORD *v36; // r13
  __int64 v37; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v46; // r9
  bool v47; // [rsp+A8h] [rbp-E8h]
  char v48; // [rsp+A9h] [rbp-E7h]
  int v49; // [rsp+ACh] [rbp-E4h]
  char v50; // [rsp+B1h] [rbp-DFh] BYREF
  char updated; // [rsp+B2h] [rbp-DEh]
  _DWORD *v52; // [rsp+B8h] [rbp-D8h]
  char v53; // [rsp+C0h] [rbp-D0h]
  int v54; // [rsp+C4h] [rbp-CCh] BYREF
  __int16 v55; // [rsp+C8h] [rbp-C8h] BYREF
  int v56; // [rsp+D0h] [rbp-C0h] BYREF
  int v57; // [rsp+D4h] [rbp-BCh] BYREF
  int v58; // [rsp+D8h] [rbp-B8h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-B0h]
  __int64 v60; // [rsp+E8h] [rbp-A8h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-A0h] BYREF
  int v62; // [rsp+F8h] [rbp-98h]
  __int64 v63; // [rsp+100h] [rbp-90h]
  __int64 v64; // [rsp+108h] [rbp-88h]
  __int64 v65; // [rsp+110h] [rbp-80h]
  __int64 v66; // [rsp+118h] [rbp-78h]
  __int64 v67; // [rsp+120h] [rbp-70h]
  _OWORD v68[2]; // [rsp+128h] [rbp-68h] BYREF
  __int64 v69; // [rsp+148h] [rbp-48h]

  v7 = a4;
  v66 = a3;
  v59 = a2;
  v64 = a1;
  v60 = a4;
  v61 = (__int64)a5;
  v10 = a7;
  v63 = a7;
  v55 = 0;
  v56 = 0;
  v50 = 0;
  v11 = 0LL;
  v52 = 0LL;
  v54 = 0;
  v57 = 0;
  v12 = 0;
  v62 = 0;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  updated = 0;
  v48 = 0;
  v47 = 0;
  v58 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v35 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v35 + 104, v35 + 144);
      v13 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      *(_QWORD *)(v10 + 120) = a3;
      v7 = v60;
    }
    else
    {
      v13 = 1;
    }
    if ( *(_QWORD *)(v10 + 96) )
    {
      v11 = *(_DWORD **)(v10 + 96);
      v52 = v11;
      v54 |= 1u;
      v17 = 0;
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 96);
      v67 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v14 + 492);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 0);
      v48 = 1;
      v16 = *(_QWORD *)(a1 + 96);
      if ( v67 >= *(_QWORD *)(*(_QWORD *)(v16 + 48) + 32LL) )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662593LL;
        goto LABEL_58;
      }
      v17 = 0;
      NtfsQueryMftRecord(a1, v16, (int)&v60, v15, &v55, 0LL, &v56);
      if ( v55 != HIWORD(v60) || (v56 & 0xB) != 3 )
      {
        v18 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 662615LL;
          goto LABEL_58;
        }
LABEL_59:
        v49 = v18;
        v11 = v52;
        goto LABEL_120;
      }
      if ( (v56 & 0x10) != 0 )
      {
        v61 = (__int64)&NtfsFileNameIndex;
        a6 = 160;
        v12 = 0x8000;
        v62 = 0x8000;
      }
    }
    v18 = NtfsCheckValidAttributeAccess(
            (int)v11 + 128,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            ((_DWORD)v11 + 128) & (unsigned int)-((v54 & 1) != 0),
            (__int64)&v61,
            (__int64)&a6,
            v12,
            (__int64)&v57,
            (__int64)&v50);
    v49 = v18;
    if ( v18 < 0 )
    {
LABEL_120:
      if ( v47 )
      {
        ExAcquirePushLockSharedEx(*((_QWORD *)v11 + 12) + 656LL, 0LL);
        _InterlockedDecrement(v11 + 7);
        ExReleasePushLockEx(*((_QWORD *)v11 + 12) + 656LL, 0LL);
        v18 = v49;
        LODWORD(v11) = (_DWORD)v52;
      }
      if ( v48 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      if ( v18 != 871 && v18 != 259 )
      {
        v44 = *(_QWORD *)(v10 + 120);
        if ( v44 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 104LL, *(_QWORD *)(v44 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 120) = 0LL;
        }
      }
      if ( v18 < 0 )
      {
        v46 = *(_QWORD *)(v10 + 104);
        if ( v46 )
        {
          if ( *(_QWORD *)(v10 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), (_DWORD)v11, v46, v10 + 112);
        }
      }
      return (unsigned int)v18;
    }
    if ( !*(_QWORD *)(v10 + 96) )
    {
      Fcb = (_DWORD *)NtfsCreateFcb(
                        a1,
                        *(_QWORD *)(a1 + 96),
                        0,
                        v60,
                        (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
                        (__int64)&v54);
      v52 = Fcb;
      v47 = (v54 & 4) != 0;
      if ( (v54 & 2) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662688LL;
        goto LABEL_58;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      v48 = 0;
      NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement(Fcb + 7);
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v47 = 0;
      v11 = v52;
      if ( (v52[1] & 0x100) != 0 && (unsigned int)(v52[2] - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, (__int64)v52);
      *(_QWORD *)(v10 + 96) = v11;
    }
    v20 = v11[1];
    if ( (v20 & 1) != 0 )
    {
      v18 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v34 = 662740LL;
      goto LABEL_58;
    }
    v21 = v59;
    if ( (v20 & 0x20100) != 0 && v11[2] != 3 )
    {
      v33 = NtfsEffectiveMode(v59);
      if ( !NtfsCheckValidSystemFileAccess((__int64)v11, *(_QWORD *)(v10 + 176), v33, &v57) )
      {
        v18 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 662758LL;
LABEL_58:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v18, v34);
          goto LABEL_59;
        }
        goto LABEL_59;
      }
    }
    if ( (v54 & 1) != 0 )
    {
      v18 = NtfsHandlePagingFile(a1, v21, (__int64)v11);
      v49 = v18;
      if ( v18 < 0 )
        goto LABEL_120;
    }
    if ( (v11[1] & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk(a1, 0LL, (__int64)v68);
      if ( (*(_DWORD *)(*((_QWORD *)v11 + 12) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    v22 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
    if ( (v22 & 1) != 0 && (v11[44] & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662831LL);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662831LL);
    }
    if ( (v22 & 0x40) != 0 && (v11[44] & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662837LL);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662837LL);
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, (__int64)v11, *(_QWORD *)(v10 + 184), &v58, 0) )
    {
      if ( v11[2] < 0x10u || (v58 & 7) != 0 )
      {
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v34 = 662873LL;
        goto LABEL_58;
      }
      if ( *(_WORD *)v10 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
        {
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 662899LL;
          goto LABEL_58;
        }
        v36 = 0LL;
        v37 = 0LL;
        v65 = 0LL;
        LOBYTE(v23) = 0;
LABEL_84:
        NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v23, (__int64)v11, v36);
        v36 = NextParentLcbUnsafe;
        if ( NextParentLcbUnsafe )
        {
          if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) == 0 )
          {
            if ( !(_BYTE)v23 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v11 + 13) + 8LL));
              LOBYTE(v23) = 1;
            }
            do
            {
              v39 = v36 + 15;
              if ( v37 )
              {
                v40 = *(_QWORD **)(v37 + 56);
                if ( v40 == v39 )
                {
LABEL_99:
                  v37 = 0LL;
                  goto LABEL_100;
                }
                v37 = (__int64)(v40 - 7);
              }
              else
              {
                if ( (_QWORD *)*v39 == v39 )
                  goto LABEL_99;
                v37 = v36[15] - 56LL;
              }
LABEL_100:
              v65 = v37;
              if ( !v37 )
                goto LABEL_84;
            }
            while ( (*(_DWORD *)(v37 + 8) & 0x10000) == 0 );
          }
          v17 = 1;
        }
        if ( (_BYTE)v23 )
          ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v11 + 13) + 8LL));
        if ( !v17 )
        {
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 662968LL;
          goto LABEL_58;
        }
      }
    }
    v24 = *((_QWORD *)v11 + 40);
    if ( v24 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, (__int64)v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
      {
        v41 = *((_QWORD *)v11 + 40);
        v42 = *(_QWORD *)(v41 + 24);
        if ( !v42 || (v43 = *(_QWORD *)(a1 + 392)) == 0 || v42 == v43 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
          v18 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v34 = 663026LL;
          goto LABEL_58;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v11 + 40) + 136LL));
    }
    v25 = a6;
    v26 = (_WORD *)v61;
    v27 = NtfsOpenAttributeInExistingFile(a1, v61, a6, v57, v10);
    v18 = v27;
    v49 = v27;
    if ( v27 > -1 && (unsigned int)(v27 - 259) > 1 && v27 != 871 )
    {
      v28 = *(_QWORD *)(v10 + 104);
      v29 = *((_QWORD *)v11 + 24);
      v30 = *((_QWORD *)v11 + 19);
      if ( v30 + NtfsLastAccess < v29 || v29 < v30 )
      {
        v53 = 1;
      }
      else
      {
        v13 = 0;
        v53 = 0;
      }
      if ( v13 )
      {
        v11[1] |= 0x10u;
        v11 = v52;
        v52[46] |= 0x20u;
        v25 = a6;
        v18 = v27;
        v26 = (_WORD *)v61;
      }
      if ( !v50 )
      {
        if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
        {
          if ( !updated || v25 != 128 || *v26 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v28, 0LL);
          else
            NtfsUpdateScbFromMemory(a1, v28, v68);
        }
        v31 = *(_QWORD *)(v10 + 176);
        if ( (*(_DWORD *)(v31 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v31 + 48) + 80LL) |= 0x40u;
      }
      v32 = *(_QWORD *)(v10 + 104);
      if ( *(_QWORD *)(v10 + 136) )
      {
        if ( (*(_WORD *)(v32 + 444) & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 663150LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663150LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(a1, v59, v32, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
      }
    }
    goto LABEL_120;
  }
  if ( !*a5 && (*(_DWORD *)(a7 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662545LL);
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662538LL);
  return (unsigned int)v18;
}
