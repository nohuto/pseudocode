/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C0147894
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsConvertULongToMungedName @ 0x1C00218F8 (NtfsConvertULongToMungedName.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028F80 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01204C0 (NtfsRemovePrefix.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C01462C4 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01468FC (NtfsIsFileNameValid.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C014875C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0159684 (NtfsLookupPrimaryLink.c)
 *     NtfsSetTunneledData @ 0x1C015D350 (NtfsSetTunneledData.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        void *a8)
{
  __int64 v10; // r12
  __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rbx
  char v14; // r13
  USHORT v15; // r15
  PWCH Buffer; // rbx
  ULONG v17; // eax
  _BYTE *v18; // rbx
  char v19; // r8
  char v20; // al
  char v21; // si
  __int64 v22; // r15
  __int16 v23; // r13
  __int16 v24; // r12
  char *v25; // rbx
  char *v26; // rbx
  char *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // r8
  char v32; // cl
  BOOL v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // r15
  bool v36; // si
  char v37; // r8
  __int64 v38; // rbx
  char v39; // r9
  PVOID v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rsi
  __int64 v46; // rbx
  unsigned __int8 *v47; // rbx
  __int64 v48; // rcx
  char v50; // [rsp+70h] [rbp-288h] BYREF
  char v51; // [rsp+71h] [rbp-287h]
  unsigned __int16 v52; // [rsp+74h] [rbp-284h]
  __int64 v53; // [rsp+78h] [rbp-280h]
  __int64 v54; // [rsp+80h] [rbp-278h] BYREF
  UNICODE_STRING Source; // [rsp+88h] [rbp-270h] BYREF
  __int64 v56; // [rsp+98h] [rbp-260h]
  PVOID v57; // [rsp+A0h] [rbp-258h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-250h] BYREF
  int v59; // [rsp+ACh] [rbp-24Ch] BYREF
  unsigned int v60; // [rsp+B0h] [rbp-248h]
  __int64 v61; // [rsp+B8h] [rbp-240h]
  __int64 v62[2]; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-228h]
  __int64 v64; // [rsp+D8h] [rbp-220h]
  PVOID Bcb[2]; // [rsp+E0h] [rbp-218h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-208h]
  __int64 v67; // [rsp+F8h] [rbp-200h]
  PVOID PoolWithTag; // [rsp+100h] [rbp-1F8h]
  void *Src; // [rsp+108h] [rbp-1F0h] BYREF
  _UNICODE_STRING Destination; // [rsp+110h] [rbp-1E8h] BYREF
  PVOID P[2]; // [rsp+120h] [rbp-1D8h] BYREF
  USHORT v72; // [rsp+130h] [rbp-1C8h]
  char *v73; // [rsp+138h] [rbp-1C0h]
  __int64 v74; // [rsp+140h] [rbp-1B8h]
  unsigned __int64 v75; // [rsp+148h] [rbp-1B0h] BYREF
  __int64 v76; // [rsp+150h] [rbp-1A8h]
  __int64 v77; // [rsp+158h] [rbp-1A0h]
  __int64 v78; // [rsp+160h] [rbp-198h]
  PVOID v79[2]; // [rsp+168h] [rbp-190h]
  __int64 v80; // [rsp+178h] [rbp-180h] BYREF
  __int64 v81[2]; // [rsp+180h] [rbp-178h] BYREF
  _QWORD v82[12]; // [rsp+190h] [rbp-168h] BYREF
  __int64 v83[14]; // [rsp+1F0h] [rbp-108h] BYREF
  __int64 v84[10]; // [rsp+260h] [rbp-98h] BYREF

  v76 = a4;
  v67 = a3;
  v78 = a1;
  v74 = a6;
  Src = a8;
  v60 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v56 = v10;
  v77 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v53 = v11;
  Source = 0LL;
  Destination = 0LL;
  v50 = 0;
  v57 = 0LL;
  LOWORD(v54) = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)v81 = 0LL;
  *(_OWORD *)v79 = 0LL;
  *(_OWORD *)P = 0LL;
  v52 = 0;
  v59 = 0;
  memset(v83, 0, sizeof(v83));
  v61 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v63 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v66 = 0LL;
  v83[1] = (__int64)&v83[4];
  v83[3] = (__int64)&v83[7];
  LODWORD(v83[0]) = 1572864;
  LODWORD(v83[2]) = 3407872;
  memset(v84, 0, sizeof(v84));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v12 = 88;
  v62[0] = a1;
  v64 = a6;
  v13 = v67;
  v62[1] = v67;
  v79[1] = 0LL;
  P[1] = 0LL;
  v14 = a7;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(Bcb[1]) = v12;
  v15 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL))
      + 50;
  v72 = v15;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Seed = 0;
    v75 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v15;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v75 = *(unsigned int *)(v13 + 8)
        + ((*(unsigned __int16 *)(v13 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v13 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v75, Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v17 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v17, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    v18 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v64, 0);
      *v18 = 1;
    }
    if ( !*(_WORD *)(v64 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v64 + 168), v64, 0, 0LL, 0LL, (_OWORD *)(v64 + 624));
    if ( v76
      && *(_WORD *)v76 == 1795
      && *(_QWORD *)(v76 + 608) != v76 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2168LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465442LL);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465457LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(Bcb[1]) |= 4u;
    v19 = (a7 & 1) != 0 && ((a7 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) == 0);
    v20 = NtfsLookupEntry((_DWORD *)a1, v11, v19, &Source.Length, (__int64 *)&v57, &v54, 0LL, &v80, Bcb, 0LL);
    v21 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v20)) & 0x20;
    LOBYTE(Bcb[1]) = v21;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v13 = v67;
    if ( (v21 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
      {
        memset(v82, 0, 0x58uLL);
        Src = 0LL;
        NtfsLookupPrimaryLink(a1, v62[1], v82, &Src);
        v47 = (unsigned __int8 *)Src;
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)(PoolType | 0x10),
                        2LL * *((unsigned __int8 *)Src + 64) + 66,
                        0x3066744Eu);
        memmove(PoolWithTag, v47, 2LL * v47[64] + 66);
        NtfsCleanupAttributeContext(v48, v82);
      }
      v51 = BYTE1(Bcb[1]) & 1;
      if ( (BYTE1(Bcb[1]) & 1) != 0 )
      {
        v73 = 0LL;
        v22 = v64;
        v23 = *(_WORD *)(v64 + 624) + *(_WORD *)(a5 + 72);
        v24 = v23 + 2;
        v25 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)(v23 + 2), 0x3066744Eu);
        P[1] = v25;
        v73 = v25;
        memmove(v25, *(const void **)(v22 + 632), *(unsigned __int16 *)(v22 + 624));
        v26 = &v25[*(unsigned __int16 *)(v22 + 624)];
        v73 = v26;
        if ( *(_WORD *)(v74 + 624) == 2 )
        {
          v24 = v23;
          v27 = v26;
        }
        else
        {
          *(_WORD *)v26 = 92;
          v27 = v26 + 2;
          LOWORD(v26) = (_WORD)v26 + 2;
          v73 = v27;
        }
        memmove(v27, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
        LOWORD(P[0]) = v24;
        WORD1(P[0]) = v24;
        v52 = (_WORD)v26 - LOWORD(P[1]);
        v10 = v56;
        v14 = a7;
      }
      if ( Bcb[0] )
      {
        CcUnpinData(Bcb[0]);
        Bcb[0] = 0LL;
      }
      LOBYTE(v84[9]) = 0;
      if ( *(int *)(v10 + 4) < 0 || (v28 = v84, (*(_DWORD *)(v61 + 80) & 0x20000) != 0) )
        v28 = 0LL;
      v29 = v64;
      v30 = v62[1];
      NtfsRemoveLink(a1, v62[1], v64, (const void **)(a5 + 72), (__int64)v83, (__int64)v28);
      v31 = v61;
      if ( (v14 & 8) == 0
        && (*(_DWORD *)(v30 + 176) & 0x10000000) == 0
        && *(_DWORD *)(v56 + 4) >= 0
        && (*(_DWORD *)(v61 + 80) & 0x20000) == 0 )
      {
        v32 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
        v84[0] = *(_QWORD *)(v30 + 128);
        BYTE1(v84[9]) = (v32 & 2) != 0;
        v33 = (a7 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v29 + 168) + 16LL) & 0x400) != 0;
        FsRtlAddToTunnelCacheEx(
          v56 + 4728,
          *(_QWORD *)(*(_QWORD *)(v64 + 168) + 8LL),
          v83,
          &v83[2],
          (2 * BYTE1(v84[9])) | v33,
          80,
          v84);
        v31 = v61;
      }
      v34 = v62[1];
      v74 = v62[1];
      if ( *(_DWORD *)(v56 + 4) >= 0 && (*(_DWORD *)(v62[1] + 176) & 0x10000000) == 0 )
      {
        v10 = v56;
        if ( (*(_DWORD *)(v31 + 80) & 0x20000) == 0 )
        {
          v59 = 80;
          v35 = v53;
          if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                  v56 + 4728,
                                  *(_QWORD *)(*(_QWORD *)(v53 + 168) + 8LL),
                                  &Source,
                                  v83,
                                  &v83[2],
                                  0,
                                  &v59,
                                  v84) )
          {
            v21 |= 0x40u;
            LOBYTE(Bcb[1]) = v21;
            if ( (v21 & 1) == 0 )
            {
              if ( LOBYTE(v84[9]) )
              {
                NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
                v21 |= 1u;
                LOBYTE(Bcb[1]) = v21;
              }
            }
          }
          goto LABEL_51;
        }
      }
      else
      {
        v10 = v56;
      }
      v35 = v53;
LABEL_51:
      v36 = (v21 & 0x40) != 0;
      v37 = BYTE1(v84[9]);
      if ( !v36 )
        v37 = 0;
      LOBYTE(v34) = (BYTE2(Bcb[1]) & 4) != 0;
      v38 = v62[1];
      NtfsAddLink(
        a1,
        v34,
        v37,
        v35,
        v62[1],
        (__int64)v57,
        0LL,
        &v50,
        0LL,
        0LL,
        (unsigned __int64)v83 & -(__int64)v36,
        0LL);
      if ( v36 )
      {
        NtfsSetTunneledData(a1, v38, v84);
        *(_DWORD *)(v38 + 184) |= 0x40u;
        *(_DWORD *)(v38 + 4) |= 0x10u;
        if ( v50 == 2 )
          memmove(Source.Buffer, (const void *)v83[1], Source.Length);
      }
      v39 = v50;
      v40 = v57;
      *((_BYTE *)v57 + 65) = v50;
      if ( (v39 & 3) == 2 )
        v40 = 0LL;
      NtfsMoveLinkToNewDir(
        a1,
        (__m128i *)&Destination,
        (__int64)&Source,
        v39,
        v35,
        v62[1],
        0,
        a5,
        (int)Bcb[1],
        (const void **)v81,
        10,
        (__int64)PoolWithTag,
        (__int64)v40);
      v53 = 0LL;
      LOBYTE(v41) = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      v42 = v67;
      if ( (unsigned __int8)(v41 - 1) <= 1u )
        v53 = (__int64)NtfsLookupLcbByFlags(v67, ((_BYTE)v41 == 1) + 1);
      NtfsRemovePrefix(v41, a5);
      if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4976LL),
          *(_DWORD *)(a5 + 184),
          a5);
        *(_DWORD *)(a5 + 184) = 0;
        if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFFDF);
      }
      *(_DWORD *)(a5 + 156) = 0;
      v44 = v53;
      if ( v53 )
      {
        NtfsRemovePrefix(v43, v53);
        if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            a1,
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 48) + 96LL) + 4976LL),
            *(_DWORD *)(v44 + 184),
            v44);
          *(_DWORD *)(v44 + 184) = 0;
          if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v44 + 4), 0xFFFFFFDF);
        }
        *(_DWORD *)(v53 + 156) = 0;
      }
      NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v42);
      if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
      v45 = v74;
      if ( (*(_DWORD *)(v74 + 176) & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v35, v76, (unsigned __int8 *)v57, 0);
      v46 = v64;
      NtfsUpdateFcbTimestamps(*(_QWORD *)(v64 + 168), -1610612720);
      if ( v51 )
        NtfsReportDirNotify(
          a1,
          v46,
          v10,
          (unsigned __int16 *)P,
          v52,
          0LL,
          ((*(_DWORD *)(v45 + 176) & 0x10000000) != 0) + 1,
          2,
          *(_QWORD *)(v46 + 168),
          v62[1]);
      goto LABEL_89;
    }
    v11 = v53;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465408LL);
  v60 = -1073741773;
LABEL_89:
  NtfsRenameCleanup((__int64)v62);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v79[1] )
    ExFreePoolWithTag(v79[1], 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  if ( v57 )
    ExFreePoolWithTag(v57, 0);
  if ( (__int64 *)v83[3] != &v83[7] )
    ExFreePoolWithTag((PVOID)v83[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v60;
}
