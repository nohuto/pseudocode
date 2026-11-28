/*
 * XREFs of NtfsOpenFcbById @ 0x1C00D4E68
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00E9920 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C000212C (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C00021E8 (NtfsQueryMftRecord.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0002344 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00062B4 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHandlePagingFile @ 0x1C0015DE0 (NtfsHandlePagingFile.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1C00D35E8 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D7194 (NtfsUpdateScbFromMemory.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C011E1D0 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C01237D0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0125870 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0125D20 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C017C2D8 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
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
  __int64 v18; // rdx
  int v19; // ebx
  _DWORD *Fcb; // rbx
  int v21; // eax
  __int64 v22; // rbx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r12d
  _WORD *v27; // r13
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // al
  __int64 v35; // r8
  __int64 v36; // rcx
  _QWORD *v37; // r13
  __int64 v38; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v47; // r9
  bool v48; // [rsp+A8h] [rbp-E8h]
  char v49; // [rsp+A9h] [rbp-E7h]
  int v50; // [rsp+ACh] [rbp-E4h]
  char v51; // [rsp+B1h] [rbp-DFh] BYREF
  char updated; // [rsp+B2h] [rbp-DEh]
  _DWORD *v53; // [rsp+B8h] [rbp-D8h]
  char v54; // [rsp+C0h] [rbp-D0h]
  int v55; // [rsp+C4h] [rbp-CCh] BYREF
  __int16 v56; // [rsp+C8h] [rbp-C8h] BYREF
  int v57; // [rsp+D0h] [rbp-C0h] BYREF
  int v58; // [rsp+D4h] [rbp-BCh] BYREF
  int v59; // [rsp+D8h] [rbp-B8h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-B0h]
  __int64 v61; // [rsp+E8h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+F0h] [rbp-A0h] BYREF
  int v63; // [rsp+F8h] [rbp-98h]
  __int64 v64; // [rsp+100h] [rbp-90h]
  __int64 v65; // [rsp+108h] [rbp-88h]
  __int64 v66; // [rsp+110h] [rbp-80h]
  __int64 v67; // [rsp+118h] [rbp-78h]
  __int64 v68; // [rsp+120h] [rbp-70h]
  _QWORD v69[5]; // [rsp+128h] [rbp-68h] BYREF

  v7 = a4;
  v67 = a3;
  v60 = a2;
  v65 = a1;
  v61 = a4;
  v62 = (__int64)a5;
  v10 = a7;
  v64 = a7;
  v56 = 0;
  v57 = 0;
  v51 = 0;
  v11 = 0LL;
  v53 = 0LL;
  v55 = 0;
  v58 = 0;
  v12 = 0;
  v63 = 0;
  memset(v69, 0, sizeof(v69));
  updated = 0;
  v49 = 0;
  v48 = 0;
  v59 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v36 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v36 + 104, v36 + 144);
      v13 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      *(_QWORD *)(v10 + 120) = a3;
      v7 = v61;
    }
    else
    {
      v13 = 1;
    }
    if ( *(_QWORD *)(v10 + 96) )
    {
      v11 = *(_DWORD **)(v10 + 96);
      v53 = v11;
      v55 |= 1u;
      v17 = 0;
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 96);
      v68 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v14 + 492);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), 0LL, 0);
      v49 = 1;
      v16 = *(_QWORD *)(a1 + 96);
      if ( v68 >= *(_QWORD *)(*(_QWORD *)(v16 + 48) + 32LL) )
      {
        v19 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v35 = 662589LL;
        goto LABEL_58;
      }
      v17 = 0;
      NtfsQueryMftRecord(a1, v16, (int)&v61, v15, &v56, 0LL, &v57);
      if ( v56 != HIWORD(v61) || (v57 & 0xB) != 3 )
      {
        v19 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v35 = 662611LL;
          goto LABEL_58;
        }
LABEL_59:
        v50 = v19;
        v11 = v53;
        goto LABEL_120;
      }
      if ( (v57 & 0x10) != 0 )
      {
        v62 = (__int64)&NtfsFileNameIndex;
        a6 = 160;
        v12 = 0x8000;
        v63 = 0x8000;
      }
    }
    v19 = NtfsCheckValidAttributeAccess(
            (int)v11 + 128,
            *(_QWORD *)(v10 + 176),
            *(_QWORD *)(a1 + 96),
            ((_DWORD)v11 + 128) & (unsigned int)-((v55 & 1) != 0),
            (__int64)&v62,
            (__int64)&a6,
            v12,
            (__int64)&v58,
            (__int64)&v51);
    v50 = v19;
    if ( v19 < 0 )
    {
LABEL_120:
      if ( v48 )
      {
        ExAcquirePushLockSharedEx(*((_QWORD *)v11 + 12) + 656LL, 0LL);
        _InterlockedDecrement(v11 + 7);
        ExReleasePushLockEx(*((_QWORD *)v11 + 12) + 656LL, 0LL);
        v19 = v50;
        LODWORD(v11) = (_DWORD)v53;
      }
      if ( v49 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      if ( v19 != 871 && v19 != 259 )
      {
        v45 = *(_QWORD *)(v10 + 120);
        if ( v45 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v45 + 24) + 104LL, *(_QWORD *)(v45 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v10 + 120) = 0LL;
        }
      }
      if ( v19 < 0 )
      {
        v47 = *(_QWORD *)(v10 + 104);
        if ( v47 )
        {
          if ( *(_QWORD *)(v10 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), (_DWORD)v11, v47, v10 + 112);
        }
      }
      return (unsigned int)v19;
    }
    if ( !*(_QWORD *)(v10 + 96) )
    {
      Fcb = (_DWORD *)NtfsCreateFcb(
                        a1,
                        *(_QWORD *)(a1 + 96),
                        0,
                        v61,
                        (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
                        (__int64)&v55);
      v53 = Fcb;
      v48 = (v55 & 4) != 0;
      if ( (v55 & 2) != 0 )
      {
        v19 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v35 = 662684LL;
        goto LABEL_58;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 168LL), 0);
      v49 = 0;
      NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      _InterlockedDecrement(Fcb + 7);
      ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 656LL, 0LL);
      v48 = 0;
      v11 = v53;
      if ( (v53[1] & 0x100) != 0 && (unsigned int)(v53[2] - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1, (__int64)v53);
      *(_QWORD *)(v10 + 96) = v11;
    }
    v21 = v11[1];
    if ( (v21 & 1) != 0 )
    {
      v19 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v35 = 662736LL;
      goto LABEL_58;
    }
    v22 = v60;
    if ( (v21 & 0x20100) != 0 && v11[2] != 3 )
    {
      v34 = NtfsEffectiveMode(v60);
      if ( !NtfsCheckValidSystemFileAccess((__int64)v11, *(_QWORD *)(v10 + 176), v34, &v58) )
      {
        v19 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v35 = 662754LL;
LABEL_58:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, v35);
          goto LABEL_59;
        }
        goto LABEL_59;
      }
    }
    if ( (v55 & 1) != 0 )
    {
      v19 = NtfsHandlePagingFile(a1, v22, (__int64)v11);
      v50 = v19;
      if ( v19 < 0 )
        goto LABEL_120;
    }
    if ( (v11[1] & 8) == 0 )
    {
      LOBYTE(v18) = 1;
      updated = NtfsUpdateFcbInfoFromDisk(a1, v18, 0LL, v11, 0LL, v69);
      if ( (*(_DWORD *)(*((_QWORD *)v11 + 12) + 4512LL) & 0x10) != 0 )
        NtfsFixupQuota(a1);
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
    v23 = *(_DWORD *)(*(_QWORD *)(v10 + 176) + 16LL);
    if ( (v23 & 1) != 0 && (v11[44] & 0x30000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662827LL);
      NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662827LL);
    }
    if ( (v23 & 0x40) != 0 && (v11[44] & 0x30000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662833LL);
      NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662833LL);
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0
      && !(unsigned int)TxfLinksVisibleToTransaction(a1, (__int64)v11, *(_QWORD *)(v10 + 184), &v59, 0) )
    {
      if ( v11[2] < 0x10u || (v59 & 7) != 0 )
      {
        v19 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v35 = 662869LL;
        goto LABEL_58;
      }
      if ( *(_WORD *)v10 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 176) + 26LL) & 4) == 0 )
        {
          v19 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v35 = 662895LL;
          goto LABEL_58;
        }
        v37 = 0LL;
        v38 = 0LL;
        v66 = 0LL;
        LOBYTE(v24) = 0;
LABEL_84:
        NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v24, (__int64)v11, v37);
        v37 = NextParentLcbUnsafe;
        if ( NextParentLcbUnsafe )
        {
          if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) == 0 )
          {
            if ( !(_BYTE)v24 )
            {
              ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v11 + 13) + 8LL));
              LOBYTE(v24) = 1;
            }
            do
            {
              v40 = v37 + 15;
              if ( v38 )
              {
                v41 = *(_QWORD **)(v38 + 56);
                if ( v41 == v40 )
                {
LABEL_99:
                  v38 = 0LL;
                  goto LABEL_100;
                }
                v38 = (__int64)(v41 - 7);
              }
              else
              {
                if ( (_QWORD *)*v40 == v40 )
                  goto LABEL_99;
                v38 = v37[15] - 56LL;
              }
LABEL_100:
              v66 = v38;
              if ( !v38 )
                goto LABEL_84;
            }
            while ( (*(_DWORD *)(v38 + 8) & 0x10000) == 0 );
          }
          v17 = 1;
        }
        if ( (_BYTE)v24 )
          ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v11 + 13) + 8LL));
        if ( !v17 )
        {
          v19 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v35 = 662964LL;
          goto LABEL_58;
        }
      }
    }
    v25 = *((_QWORD *)v11 + 40);
    if ( v25 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v25 + 136), 1u);
      if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, (__int64)v11, *(_QWORD *)(v10 + 184), 0LL, 0) )
      {
        v42 = *((_QWORD *)v11 + 40);
        v43 = *(_QWORD *)(v42 + 24);
        if ( !v43 || (v44 = *(_QWORD *)(a1 + 392)) == 0 || v43 == v44 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v42 + 136));
          v19 = -1073741738;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v35 = 663022LL;
          goto LABEL_58;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v11 + 40) + 136LL));
    }
    v26 = a6;
    v27 = (_WORD *)v62;
    v28 = NtfsOpenAttributeInExistingFile(a1, v62, a6, v58, v10);
    v19 = v28;
    v50 = v28;
    if ( v28 > -1 && (unsigned int)(v28 - 259) > 1 && v28 != 871 )
    {
      v29 = *(_QWORD *)(v10 + 104);
      v30 = *((_QWORD *)v11 + 24);
      v31 = *((_QWORD *)v11 + 19);
      if ( v31 + NtfsLastAccess < v30 || v30 < v31 )
      {
        v54 = 1;
      }
      else
      {
        v13 = 0;
        v54 = 0;
      }
      if ( v13 )
      {
        v11[1] |= 0x10u;
        v11 = v53;
        v53[46] |= 0x20u;
        v26 = a6;
        v19 = v28;
        v27 = (_WORD *)v62;
      }
      if ( !v51 )
      {
        if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
        {
          if ( !updated || v26 != 128 || *v27 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
            NtfsUpdateScbFromAttribute(a1, v29, 0LL);
          else
            NtfsUpdateScbFromMemory(a1, v29, v69);
        }
        v32 = *(_QWORD *)(v10 + 176);
        if ( (*(_DWORD *)(v32 + 16) & 8) == 0 )
          *(_DWORD *)(*(_QWORD *)(v32 + 48) + 80LL) |= 0x40u;
      }
      v33 = *(_QWORD *)(v10 + 104);
      if ( *(_QWORD *)(v10 + 136) )
      {
        if ( (*(_WORD *)(v33 + 444) & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 112)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 663146LL);
          NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 663146LL);
        }
      }
      else
      {
        NtfsEncryptionCreateCallback(a1, v60, v33, *(_QWORD *)(v10 + 112), 0LL, v10, 0);
      }
    }
    goto LABEL_120;
  }
  if ( !*a5 && (*(_DWORD *)(a7 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662541LL);
  }
  v19 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662534LL);
  return (unsigned int)v19;
}
