/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C014786C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsConvertULongToMungedName @ 0x1C00084B0 (NtfsConvertULongToMungedName.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00271A4 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C00D018C (NtfsRenameCleanup.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsSetTunneledData @ 0x1C00D1170 (NtfsSetTunneledData.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00DF1F0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsIsFileNameValid @ 0x1C0112DB0 (NtfsIsFileNameValid.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0137368 (NtfsLookupPrimaryLink.c)
 *     NtfsMoveLinkToNewDir @ 0x1C01486AC (NtfsMoveLinkToNewDir.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _BYTE *a8)
{
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rbx
  char v13; // al
  USHORT v14; // r15
  PWCH Buffer; // rbx
  ULONG v16; // eax
  __int64 v17; // r8
  char v18; // al
  char v19; // si
  __int64 v20; // r15
  __int64 v21; // rbx
  __int16 v22; // r13
  char *v23; // r12
  char *v24; // rbx
  _QWORD *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r8
  char v28; // cl
  __int64 v29; // rbx
  __int64 v30; // r12
  bool v31; // si
  char v32; // r8
  PVOID v33; // rcx
  char v34; // r9
  _QWORD *v35; // rbx
  char v36; // cl
  __int64 v37; // rsi
  _DWORD *v38; // rsi
  __int64 v39; // rbx
  unsigned __int8 *v40; // rbx
  __int64 v41; // rcx
  char v43; // [rsp+70h] [rbp-288h] BYREF
  char v44; // [rsp+71h] [rbp-287h]
  __int16 v45; // [rsp+74h] [rbp-284h] BYREF
  UNICODE_STRING Source; // [rsp+78h] [rbp-280h] BYREF
  unsigned __int16 v47; // [rsp+88h] [rbp-270h]
  __int64 v48; // [rsp+90h] [rbp-268h]
  PVOID v49; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v50; // [rsp+A0h] [rbp-258h]
  __int64 v51; // [rsp+A8h] [rbp-250h]
  __int64 v52; // [rsp+B0h] [rbp-248h]
  _UNICODE_STRING Destination; // [rsp+B8h] [rbp-240h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-230h]
  PVOID PoolWithTag; // [rsp+D0h] [rbp-228h]
  __int64 v56; // [rsp+D8h] [rbp-220h] BYREF
  PVOID P; // [rsp+E0h] [rbp-218h]
  _QWORD v58[7]; // [rsp+E8h] [rbp-210h] BYREF
  ULONG Seed; // [rsp+120h] [rbp-1D8h] BYREF
  int v60; // [rsp+124h] [rbp-1D4h] BYREF
  __int64 v61; // [rsp+128h] [rbp-1D0h]
  char *v62; // [rsp+130h] [rbp-1C8h]
  __int64 v63; // [rsp+138h] [rbp-1C0h]
  PVOID v64; // [rsp+148h] [rbp-1B0h]
  unsigned __int64 v65; // [rsp+150h] [rbp-1A8h] BYREF
  void *Src[3]; // [rsp+158h] [rbp-1A0h] BYREF
  __int64 v67[2]; // [rsp+170h] [rbp-188h] BYREF
  char v68[16]; // [rsp+180h] [rbp-178h] BYREF
  __int64 v69[12]; // [rsp+190h] [rbp-168h] BYREF
  void *v70[14]; // [rsp+1F0h] [rbp-108h] BYREF
  _QWORD v71[10]; // [rsp+260h] [rbp-98h] BYREF

  v63 = a4;
  v54 = a3;
  Src[2] = (void *)a1;
  v61 = a6;
  v50 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v48 = v10;
  Src[1] = (void *)v10;
  v11 = *(_QWORD *)(v10 + 200);
  v52 = v11;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v49 = 0LL;
  v45 = 0;
  PoolWithTag = 0LL;
  v67[0] = 0LL;
  v67[1] = 0LL;
  v64 = 0LL;
  v56 = 0LL;
  P = 0LL;
  memset(v70, 0, sizeof(v70));
  v51 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v58, 0, sizeof(v58));
  v70[1] = &v70[4];
  v70[3] = &v70[7];
  LODWORD(v70[0]) = 1572864;
  LODWORD(v70[2]) = 3407872;
  memset(v71, 0, sizeof(v71));
  *(_WORD *)((char *)&v58[5] + 1) = 600;
  v58[0] = a1;
  v58[3] = a6;
  v12 = v54;
  v58[1] = v54;
  v64 = 0LL;
  P = 0LL;
  v13 = 88;
  if ( (a7 & 8) == 0 )
    v13 = 89;
  BYTE1(v58[5]) = v13;
  v14 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL))
      + 50;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v14, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v14;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v65 = *(unsigned int *)(v12 + 8)
        + ((*(unsigned __int16 *)(v12 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v12 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v65, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v16 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v16, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    if ( !*a8 )
    {
      NtfsAcquireExclusiveScbEx(a1, v58[3], 0);
      *a8 = 1;
    }
    if ( !*(_WORD *)(v58[3] + 624LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v58[3] + 168LL),
        v58[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v58[3] + 624LL));
    if ( v63
      && *(_WORD *)v63 == 1795
      && *(_QWORD *)(v63 + 608) != v63 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465374LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465374LL);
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
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465389LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465389LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(v58[5]) |= 4u;
    if ( (a7 & 1) == 0 || (LOBYTE(v17) = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) != 0) )
      LOBYTE(v17) = 0;
    v18 = NtfsLookupEntry(a1, v11, v17, &Source.Length, &v49, &v45, 0LL, (__int64)v68, (__int64)&v58[4], 0LL);
    v19 = LOBYTE(v58[5]) ^ (LOBYTE(v58[5]) ^ (32 * v18)) & 0x20;
    LOBYTE(v58[5]) = v19;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v12 = v54;
    if ( (v19 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
      {
        memset(v69, 0, 0x58uLL);
        v20 = v58[1];
        NtfsLookupPrimaryLink(a1, v58[1], v69, (__int64 *)Src);
        v40 = (unsigned __int8 *)Src[0];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src[0] + 64) + 66, 0x3066744Eu);
        memmove(PoolWithTag, v40, 2LL * v40[64] + 66);
        NtfsCleanupAttributeContext(v41, v69);
      }
      else
      {
        v20 = v58[1];
      }
      v44 = BYTE1(v58[5]) & 1;
      if ( (v58[5] & 0x100LL) != 0 )
      {
        v21 = v58[3];
        v45 = *(_WORD *)(v58[3] + 624LL) + *(_WORD *)(a5 + 72);
        v22 = v45 + 2;
        v23 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v45 + 2), 0x3066744Eu);
        P = v23;
        v62 = v23;
        memmove(v23, *(const void **)(v21 + 632), *(unsigned __int16 *)(v21 + 624));
        v24 = &v23[*(unsigned __int16 *)(v21 + 624)];
        v62 = v24;
        if ( *(_WORD *)(v61 + 624) == 2 )
        {
          v22 = v45;
        }
        else
        {
          *(_WORD *)v24 = 92;
          v24 += 2;
          v62 = v24;
        }
        memmove(v24, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
        LOWORD(v56) = v22;
        WORD1(v56) = v22;
        v47 = (_WORD)v24 - (_WORD)P;
        v10 = v48;
      }
      if ( v58[4] )
      {
        CcUnpinData((PVOID)v58[4]);
        v58[4] = 0LL;
      }
      LOBYTE(v71[9]) = 0;
      if ( *(int *)(v10 + 4) < 0 || (v25 = v71, (*(_DWORD *)(v51 + 80) & 0x20000) != 0) )
        v25 = 0LL;
      v26 = v58[3];
      NtfsRemoveLink(a1, v20, v58[3], (const void **)(a5 + 72), (__int64)v70, (__int64)v25);
      v27 = v51;
      if ( (a7 & 8) == 0
        && (*(_DWORD *)(v20 + 176) & 0x10000000) == 0
        && *(_DWORD *)(v48 + 4) >= 0
        && (*(_DWORD *)(v51 + 80) & 0x20000) == 0 )
      {
        v28 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
        v71[0] = *(_QWORD *)(v20 + 128);
        BYTE1(v71[9]) = (v28 & 2) != 0;
        FsRtlAddToTunnelCacheEx(
          v48 + 4656,
          *(_QWORD *)(*(_QWORD *)(v26 + 168) + 8LL),
          v70,
          &v70[2],
          (2 * BYTE1(v71[9])) | (*(_DWORD *)(*(_QWORD *)(v26 + 168) + 16LL) >> 10) & 1,
          80,
          v71);
        v27 = v51;
      }
      v61 = v20 + 176;
      v29 = v52;
      if ( *(_DWORD *)(v48 + 4) >= 0 && (*(_DWORD *)(v20 + 176) & 0x10000000) == 0 )
      {
        v30 = v48;
        if ( (*(_DWORD *)(v27 + 80) & 0x20000) == 0 )
        {
          v60 = 80;
          if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                  v48 + 4656,
                                  *(_QWORD *)(*(_QWORD *)(v52 + 168) + 8LL),
                                  &Source,
                                  v70,
                                  &v70[2],
                                  0,
                                  &v60,
                                  v71) )
          {
            v19 |= 0x40u;
            LOBYTE(v58[5]) = v19;
            if ( (v19 & 1) == 0 )
            {
              if ( LOBYTE(v71[9]) )
              {
                NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v30 + 160), 0);
                v19 |= 1u;
                LOBYTE(v58[5]) = v19;
              }
            }
          }
        }
      }
      else
      {
        v30 = v48;
      }
      v31 = (v19 & 0x40) != 0;
      v32 = BYTE1(v71[9]);
      if ( !v31 )
        v32 = 0;
      NtfsAddLink(
        a1,
        (v58[5] & 0x40000LL) != 0,
        v32,
        v29,
        v20,
        (__int64)v49,
        0LL,
        &v43,
        0LL,
        0LL,
        (_WORD *)((unsigned __int64)v70 & -(__int64)v31),
        0LL);
      if ( v31 )
      {
        NtfsSetTunneledData(a1, v20, (__int64)v71);
        *(_DWORD *)(v20 + 184) |= 0x40u;
        *(_DWORD *)(v20 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 465707LL);
        if ( v43 == 2 )
          memmove(Source.Buffer, v70[1], Source.Length);
        v20 = v58[1];
      }
      v33 = v49;
      v34 = v43;
      *((_BYTE *)v49 + 65) = v43;
      if ( (v34 & 3) == 2 )
        v33 = 0LL;
      NtfsMoveLinkToNewDir(a1, v29, v20, 0, a5, v58[5], (__int64)v67, 10, (__int64)PoolWithTag, (__int64)v33);
      v35 = 0LL;
      v36 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      v37 = v54;
      if ( (unsigned __int8)(v36 - 1) <= 1u )
        v35 = NtfsLookupLcbByFlags(v54, (v36 == 1) + 1);
      NtfsRemovePrefix(a5);
      if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4904LL),
          *(_DWORD *)(a5 + 184),
          a5);
        *(_DWORD *)(a5 + 184) = 0;
        *(_DWORD *)(a5 + 4) &= ~0x20u;
      }
      *(_DWORD *)(a5 + 156) = 0;
      if ( v35 )
      {
        NtfsRemovePrefix((__int64)v35);
        if ( (*((_DWORD *)v35 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(v35[6] + 96LL) + 4904LL), *((_DWORD *)v35 + 46), (__int64)v35);
          *((_DWORD *)v35 + 46) = 0;
          *((_DWORD *)v35 + 1) &= ~0x20u;
        }
        *((_DWORD *)v35 + 39) = 0;
      }
      NtfsFreeSnapshotsForFcb(a1, v37);
      *(_DWORD *)(a5 + 4) |= 0x40u;
      v38 = (_DWORD *)v61;
      if ( (*(_DWORD *)v61 & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v52, v63, (unsigned __int8 *)v49, 0);
      v39 = v58[3];
      NtfsUpdateFcbTimestamps(*(_QWORD *)(v58[3] + 168LL), -1610612720);
      if ( v44 )
        NtfsReportDirNotify(
          a1,
          v39,
          v30,
          (unsigned __int16 *)&v56,
          v47,
          0LL,
          ((*v38 & 0x10000000) != 0) + 1,
          2,
          *(_QWORD *)(v39 + 168),
          v20);
      goto LABEL_86;
    }
    v11 = v52;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465340LL);
  v50 = -1073741773;
LABEL_86:
  NtfsRenameCleanup((__int64)v58);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v64 )
    ExFreePoolWithTag(v64, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v49 )
    ExFreePoolWithTag(v49, 0);
  if ( v70[3] != &v70[7] )
    ExFreePoolWithTag(v70[3], 0);
  if ( (v58[5] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v48 + 160) + 168LL), 0);
  return v50;
}
