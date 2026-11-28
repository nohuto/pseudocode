/*
 * XREFs of NtfsOpenFcbById @ 0x1C0130804
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00FCA40 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsHandlePagingFile @ 0x1C0006DE0 (NtfsHandlePagingFile.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C0014478 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0025BD0 (TxfLinksVisibleToTransaction.c)
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C5090 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C5BA0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C65E0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbFromMemory @ 0x1C011EA50 (NtfsUpdateScbFromMemory.c)
 *     NtfsCheckValidFileAccess @ 0x1C012F35C (NtfsCheckValidFileAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C014A308 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C01CAB5C (NtfsAcquireParentForSystemFile.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 NtfsOpenFcbById(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 v7; // rdi
  char v8; // r13
  __int16 v9; // r12
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rbx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rcx
  int v20; // r13d
  int v21; // r8d
  __int64 v22; // rdx
  char v23; // bl
  int v24; // eax
  int v25; // eax
  char v26; // r12
  __int64 v27; // rcx
  int v28; // r12d
  int v29; // eax
  int v30; // r9d
  __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rdx
  KPROCESSOR_MODE v41; // al
  __int64 v42; // r8
  __int64 v43; // rcx
  _QWORD *v44; // r13
  __int64 v45; // rbx
  _QWORD *NextParentLcbUnsafe; // rax
  char v47; // r9
  _QWORD *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v54; // r9
  bool v55; // [rsp+A8h] [rbp-C8h]
  char v56; // [rsp+A9h] [rbp-C7h]
  int v57; // [rsp+ACh] [rbp-C4h]
  char updated; // [rsp+B1h] [rbp-BFh]
  __int64 v59; // [rsp+B8h] [rbp-B8h]
  char v60[3]; // [rsp+C1h] [rbp-AFh] BYREF
  int v61; // [rsp+C4h] [rbp-ACh] BYREF
  __int16 v62; // [rsp+CCh] [rbp-A4h]
  int v63; // [rsp+D0h] [rbp-A0h]
  int v64; // [rsp+D4h] [rbp-9Ch] BYREF
  int v65; // [rsp+D8h] [rbp-98h]
  int v66; // [rsp+DCh] [rbp-94h]
  int v67; // [rsp+E0h] [rbp-90h]
  int v68; // [rsp+E4h] [rbp-8Ch]
  __int64 v69; // [rsp+E8h] [rbp-88h]
  __int64 v70; // [rsp+F0h] [rbp-80h]
  __int64 v71; // [rsp+F8h] [rbp-78h]
  __int64 v72; // [rsp+100h] [rbp-70h]
  __int64 v73[2]; // [rsp+108h] [rbp-68h] BYREF
  __int64 v76; // [rsp+190h] [rbp+20h] BYREF
  const UNICODE_STRING *v77; // [rsp+198h] [rbp+28h] BYREF
  va_list va; // [rsp+198h] [rbp+28h]
  __int64 v79; // [rsp+1A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+1A0h] [rbp+30h]
  __int64 v81; // [rsp+1A8h] [rbp+38h]
  va_list va2; // [rsp+1B0h] [rbp+40h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v77 = va_arg(va1, const UNICODE_STRING *);
  va_copy(va2, va1);
  v79 = va_arg(va2, _QWORD);
  v81 = va_arg(va2, _QWORD);
  v76 = a4;
  v4 = a4;
  v6 = v81;
  v7 = 0LL;
  v59 = 0LL;
  v8 = 0;
  v61 = 0;
  v64 = 0;
  v9 = 0;
  v66 = 0;
  updated = 0;
  v56 = 0;
  v55 = 0;
  if ( (_DWORD)a4 != 3 )
  {
    if ( a3 && (v43 = *(_QWORD *)(a3 + 24)) != 0 )
    {
      FsRtlAcquireHeaderMutex(v43 + 104, v43 + 144);
      v10 = 1;
      ++*(_DWORD *)(a3 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a3 + 24) + 104LL, *(_QWORD *)(a3 + 24) + 144LL);
      *(_QWORD *)(v6 + 120) = a3;
      v4 = v76;
    }
    else
    {
      v10 = 1;
    }
    if ( *(_QWORD *)(v6 + 96) )
    {
      v7 = *(_QWORD *)(v6 + 96);
      v59 = v7;
      v8 = 1;
      v61 = 1;
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 64);
      v72 = (v4 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v11 + 484);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL), 0LL, 0);
      v56 = 1;
      v12 = *(_QWORD *)(a1 + 64);
      if ( v72 >= *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL) )
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v42 = 662340LL;
          goto LABEL_88;
        }
LABEL_75:
        v57 = v13;
        v7 = v59;
        goto LABEL_145;
      }
      NtfsQueryMftRecord(a1, v12, (int)&v76);
      if ( v62 != HIWORD(v76) || (v65 & 0xB) != 3 )
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v42 = 662362LL;
          goto LABEL_88;
        }
        goto LABEL_75;
      }
      if ( (v65 & 0x10) != 0 )
      {
        v77 = &NtfsFileNameIndex;
        LODWORD(v79) = 160;
        v9 = 0x8000;
        v66 = 0x8000;
      }
    }
    v13 = NtfsCheckValidAttributeAccess(
            v7 + 128,
            *(_QWORD *)(v6 + 176),
            *(_QWORD *)(a1 + 64),
            (v7 + 128) & -(__int64)((v8 & 1) != 0),
            (PCUNICODE_STRING *)va,
            (int *)va1,
            v9,
            &v64,
            v60);
    v57 = v13;
    if ( v13 < 0 )
    {
LABEL_145:
      if ( v55 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 640LL, 0LL);
        v13 = v57;
        LODWORD(v7) = v59;
      }
      if ( v56 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL), 0);
      if ( v13 != 871 && v13 != 259 )
      {
        v52 = *(_QWORD *)(v6 + 120);
        if ( v52 )
        {
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v52 + 24) + 104LL, *(_QWORD *)(v52 + 24) + 144LL);
          --*(_DWORD *)(*(_QWORD *)(v6 + 120) + 176LL);
          FsRtlReleaseHeaderMutex(
            *(_QWORD *)(*(_QWORD *)(v6 + 120) + 24LL) + 104LL,
            *(_QWORD *)(*(_QWORD *)(v6 + 120) + 24LL) + 144LL);
          *(_QWORD *)(v6 + 120) = 0LL;
        }
      }
      if ( v13 < 0 )
      {
        v54 = *(_QWORD *)(v6 + 104);
        if ( v54 )
        {
          if ( *(_QWORD *)(v6 + 112) )
            NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v6 + 176) + 48LL), v7, v54, v6 + 112);
        }
      }
      return (unsigned int)v13;
    }
    if ( !*(_QWORD *)(v6 + 96) )
    {
      v14 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a1 + 64),
              0LL,
              v76,
              (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 2LL) & 2 | 0x4Cu) >> 1,
              &v61);
      v59 = v14;
      v55 = (v61 & 4) != 0;
      if ( (v61 & 2) != 0 )
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_75;
        v42 = 662435LL;
        goto LABEL_88;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL) + 168LL), 0);
      v56 = 0;
      NtfsAcquireFcbWithPaging(a1, v14, 0LL, 12);
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
      v55 = 0;
      v7 = v14;
      if ( (*(_DWORD *)(v14 + 4) & 0x100) != 0 && (unsigned int)(*(_DWORD *)(v14 + 8) - 12) > 3 )
        NtfsAcquireParentForSystemFile(a1);
      *(_QWORD *)(v6 + 96) = v14;
      v8 = v61;
    }
    v15 = *(_DWORD *)(v7 + 4);
    if ( (v15 & 1) != 0 )
    {
      v13 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_75;
      v42 = 662487LL;
      goto LABEL_88;
    }
    if ( (v15 & 0x20100) == 0
      || *(_DWORD *)(v7 + 8) == 3
      || (v41 = NtfsEffectiveMode((__int64)a2), NtfsCheckValidFileAccess(v7, *(_QWORD *)(v6 + 176), v41, &v64)) )
    {
      if ( (v8 & 1) != 0 )
      {
        v13 = NtfsHandlePagingFile(a1, (__int64)a2, v7);
        v57 = v13;
        if ( v13 < 0 )
          goto LABEL_145;
      }
      if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v7, 0LL, (__int64)v73);
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4432LL) & 0x10) != 0 )
          NtfsFixupQuota(a1);
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
      }
      v16 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 16LL);
      if ( (v16 & 1) != 0 && (*(_DWORD *)(v7 + 176) & 0x30000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225731LL, 662578LL);
        NtfsRaiseStatusInternal(a1, -1073741565, 0, 0, 662578LL);
      }
      if ( (v16 & 0x40) != 0 && (*(_DWORD *)(v7 + 176) & 0x30000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225658LL, 662584LL);
        NtfsRaiseStatusInternal(a1, -1073741638, 0, 0, 662584LL);
      }
      v17 = *(_DWORD *)(a1 + 396);
      if ( (v17 & 0x80008) == 0 )
      {
        v18 = *(_QWORD *)(v6 + 184);
        v19 = *(_QWORD *)(v7 + 320);
        v69 = v19;
        v20 = 0;
        v68 = 0;
        v67 = 0;
        v21 = 0;
        v22 = 0LL;
        v70 = 0LL;
        if ( !v18 )
          v18 = 1LL;
        v23 = 0;
        v63 = 0;
        if ( v19 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
          v36 = v69;
          v37 = *(_DWORD *)(v69 + 4);
          v38 = 0;
          if ( (v37 & 0x200000) != 0 )
          {
            v67 = 1;
            LOBYTE(v20) = *(_WORD *)(v7 + 188) != 0;
            v68 = v20;
            v23 = 4;
            v63 = 4;
            v38 = 4;
          }
          LODWORD(v69) = *(_DWORD *)(v69 + 20);
          v39 = *(_QWORD *)(v36 + 24);
          if ( v39 )
          {
            v40 = *(_QWORD *)(v39 + 232);
            v70 = v40;
          }
          else
          {
            v40 = 0LL;
          }
          if ( (v37 & 0x100) != 0 )
          {
            v23 = v38 | 1;
            v63 = v38 | 1;
            v38 |= 1u;
          }
          if ( (v37 & 0x200000) != 0 && v40 == v18 )
          {
            v23 = v38 | 2;
            v63 = v38 | 2;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
          v17 = *(_DWORD *)(a1 + 396);
          v22 = v70;
          v21 = v69;
        }
        if ( (v17 & 0x80008) != 0 )
        {
          v25 = *(unsigned __int16 *)(v7 + 188);
        }
        else
        {
          v24 = v18 == 1 || v18 != v22 ? *(unsigned __int16 *)(v7 + 188) - v21 : *(unsigned __int16 *)(v7 + 188);
          v25 = v24 - v20;
        }
        v26 = 0;
        if ( !v25 )
        {
          if ( *(_DWORD *)(v7 + 8) < 0x10u || (v23 & 7) != 0 )
          {
            v13 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_75;
            v42 = 662620LL;
            goto LABEL_88;
          }
          if ( *(_WORD *)v6 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v6 + 176) + 26LL) & 4) == 0 )
            {
              v13 = -1073741738;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_75;
              v42 = 662646LL;
              goto LABEL_88;
            }
            v44 = 0LL;
            v45 = 0LL;
            v71 = 0LL;
            while ( 1 )
            {
              NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v19, v7, v44);
              v44 = NextParentLcbUnsafe;
              if ( !NextParentLcbUnsafe )
                break;
              if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
              {
LABEL_115:
                v26 = 1;
                break;
              }
              if ( !v47 )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
                v47 = 1;
              }
              while ( 1 )
              {
                if ( v45 )
                {
                  v48 = *(_QWORD **)(v45 + 56);
                  v45 = v48 == v44 + 15 ? 0LL : (__int64)(v48 - 7);
                }
                else
                {
                  v19 = v44[15];
                  v45 = 0LL;
                  if ( (_QWORD *)v19 != v44 + 15 )
                    v45 = v19 - 56;
                }
                v71 = v45;
                if ( !v45 )
                  break;
                if ( (*(_DWORD *)(v45 + 8) & 0x10000) != 0 )
                  goto LABEL_115;
              }
            }
            if ( v47 )
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 104) + 8LL));
            if ( !v26 )
            {
              v13 = -1073741738;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_75;
              v42 = 662715LL;
              goto LABEL_88;
            }
          }
        }
      }
      v27 = *(_QWORD *)(v7 + 320);
      if ( v27 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v27 + 136), 1u);
        if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v7, *(_QWORD *)(v6 + 184), 0LL, 0) )
        {
          v49 = *(_QWORD *)(v7 + 320);
          v50 = *(_QWORD *)(v49 + 24);
          if ( !v50 || (v51 = *(_QWORD *)(a1 + 360)) == 0 || v50 == v51 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v49 + 136));
            v13 = -1073741738;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_75;
            v42 = 662773LL;
            goto LABEL_88;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 320) + 136LL));
      }
      v28 = v79;
      v29 = NtfsOpenAttributeInExistingFile(a1, a2, a3, 0, v77, v79, v64, v6);
      v13 = v29;
      v57 = v29;
      if ( v29 > -1 && (unsigned int)(v29 - 259) > 1 && v29 != 871 )
      {
        v31 = *(_QWORD *)(v6 + 104);
        v32 = *(_QWORD *)(v7 + 192);
        v33 = *(_QWORD *)(v7 + 152);
        if ( v33 + NtfsLastAccess >= v32 && v32 >= v33 )
          v10 = 0;
        if ( v10 )
        {
          *(_DWORD *)(v7 + 4) |= 0x10u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 662823LL);
          v7 = v59;
          *(_DWORD *)(v59 + 184) |= 0x20u;
          v28 = v79;
          v13 = v57;
        }
        if ( !v60[0] )
        {
          if ( (*(_DWORD *)(v31 + 184) & 0x20) == 0 )
          {
            if ( !updated || v28 != 128 || v77->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
              NtfsUpdateScbFromAttribute(a1, v31, 0LL, v30);
            else
              NtfsUpdateScbFromMemory(a1, v31, v73);
          }
          v34 = *(_QWORD *)(v6 + 176);
          if ( (*(_DWORD *)(v34 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v34 + 48) + 80LL) |= 0x40u;
        }
        v35 = *(_QWORD *)(v6 + 104);
        if ( *(_QWORD *)(v6 + 136) )
        {
          if ( (*(_WORD *)(v35 + 444) & 0x4000) != 0 && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v6 + 112)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 662897LL);
            NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662897LL);
          }
        }
        else
        {
          NtfsEncryptionCreateCallback(a1, (__int64)a2, v35, *(_QWORD *)(v6 + 112), 0LL, v6, 0);
        }
      }
      goto LABEL_145;
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v42 = 662505LL;
LABEL_88:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, v42);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  if ( !v77->Length && (*(_DWORD *)(v81 + 156) & 0x8000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 662292LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662292LL);
  }
  v13 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 662285LL);
  return (unsigned int)v13;
}
