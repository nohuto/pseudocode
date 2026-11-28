/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C014C92C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0016244 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsConvertULongToMungedName @ 0x1C00178E4 (NtfsConvertULongToMungedName.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsLookupPrimaryLink @ 0x1C00C1A98 (NtfsLookupPrimaryLink.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C01069DC (NtfsRenameCleanup.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C01096E0 (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0109CE8 (NtfsMoveLinkToNewDir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsIsFileNameValid @ 0x1C0125950 (NtfsIsFileNameValid.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsSetTunneledData @ 0x1C014D980 (NtfsSetTunneledData.c)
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
  unsigned __int8 *v21; // rbx
  __int64 v22; // rcx
  unsigned int v23; // r13d
  char *PoolWithTag; // rbx
  char *v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rcx
  char v30; // cl
  __int64 v31; // rbx
  bool v32; // si
  char v33; // r8
  _QWORD *v34; // rcx
  char v35; // r9
  _QWORD *v36; // rbx
  char v37; // cl
  __int64 v38; // rsi
  _DWORD *v39; // rsi
  __int64 v40; // rbx
  char v42; // [rsp+70h] [rbp-288h] BYREF
  char v43; // [rsp+71h] [rbp-287h]
  __int64 v44; // [rsp+78h] [rbp-280h]
  UNICODE_STRING Source; // [rsp+80h] [rbp-278h] BYREF
  __int16 v46[2]; // [rsp+90h] [rbp-268h] BYREF
  unsigned int v47; // [rsp+94h] [rbp-264h]
  unsigned int v48; // [rsp+98h] [rbp-260h]
  __int64 v49; // [rsp+A0h] [rbp-258h]
  __int64 v50; // [rsp+A8h] [rbp-250h]
  PVOID v51; // [rsp+B0h] [rbp-248h] BYREF
  _UNICODE_STRING Destination; // [rsp+B8h] [rbp-240h] BYREF
  _QWORD v53[7]; // [rsp+C8h] [rbp-230h] BYREF
  __int64 v54; // [rsp+100h] [rbp-1F8h]
  PVOID P; // [rsp+108h] [rbp-1F0h]
  __int64 v56; // [rsp+110h] [rbp-1E8h] BYREF
  PVOID v57; // [rsp+118h] [rbp-1E0h]
  ULONG Seed; // [rsp+120h] [rbp-1D8h] BYREF
  int v59; // [rsp+124h] [rbp-1D4h] BYREF
  __int64 v60; // [rsp+128h] [rbp-1D0h]
  char *v61; // [rsp+130h] [rbp-1C8h]
  __int64 v62; // [rsp+138h] [rbp-1C0h]
  PVOID v63; // [rsp+148h] [rbp-1B0h]
  unsigned __int64 v64; // [rsp+150h] [rbp-1A8h] BYREF
  void *Src[3]; // [rsp+158h] [rbp-1A0h] BYREF
  __int64 v66[2]; // [rsp+170h] [rbp-188h] BYREF
  char v67[16]; // [rsp+180h] [rbp-178h] BYREF
  _QWORD v68[12]; // [rsp+190h] [rbp-168h] BYREF
  __int64 v69[14]; // [rsp+1F0h] [rbp-108h] BYREF
  __int64 v70[10]; // [rsp+260h] [rbp-98h] BYREF

  v62 = a4;
  v54 = a3;
  Src[2] = (void *)a1;
  v60 = a6;
  v48 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v44 = v10;
  Src[1] = (void *)v10;
  v11 = *(_QWORD *)(v10 + 200);
  v50 = v11;
  *(_QWORD *)&Source.Length = 0LL;
  Source.Buffer = 0LL;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v51 = 0LL;
  v46[0] = 0;
  P = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  v63 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  memset(v69, 0, sizeof(v69));
  v49 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v53, 0, sizeof(v53));
  v69[1] = (__int64)&v69[4];
  v69[3] = (__int64)&v69[7];
  LODWORD(v69[0]) = 1572864;
  LODWORD(v69[2]) = 3407872;
  memset(v70, 0, sizeof(v70));
  *(_WORD *)((char *)&v53[5] + 1) = 600;
  v53[0] = a1;
  v53[3] = a6;
  v12 = v54;
  v53[1] = v54;
  v63 = 0LL;
  v57 = 0LL;
  v13 = 88;
  if ( (a7 & 8) == 0 )
    v13 = 89;
  BYTE1(v53[5]) = v13;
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
    v64 = *(unsigned int *)(v12 + 8)
        + ((*(unsigned __int16 *)(v12 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v12 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v64, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v16 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v16, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465350LL);
      v48 = -1073741773;
      goto LABEL_87;
    }
    if ( !*a8 )
    {
      NtfsAcquireExclusiveScbEx(a1, v53[3], 0);
      *a8 = 1;
    }
    if ( !*(_WORD *)(v53[3] + 624LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v53[3] + 168LL),
        v53[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v53[3] + 624LL));
    if ( v62
      && *(_WORD *)v62 == 1795
      && *(_QWORD *)(v62 + 608) != v62 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465384LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465384LL);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465399LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465399LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 )
    {
      if ( (a7 & 1) == 0 )
        goto LABEL_28;
      BYTE2(v53[5]) |= 4u;
    }
    if ( (a7 & 1) == 0 || (LOBYTE(v17) = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) != 0) )
LABEL_28:
      LOBYTE(v17) = 0;
    v18 = NtfsLookupEntry(a1, v11, v17, &Source.Length, &v51, v46, 0LL, (__int64)v67, (__int64)&v53[4], 0LL);
    v19 = LOBYTE(v53[5]) ^ (LOBYTE(v53[5]) ^ (32 * v18)) & 0x20;
    LOBYTE(v53[5]) = v19;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v12 = v54;
    if ( (v19 & 0x20) == 0 )
      break;
    v11 = v50;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v68, 0, 0x58uLL);
    v20 = v53[1];
    NtfsLookupPrimaryLink(a1, v53[1], v68, Src);
    v21 = (unsigned __int8 *)Src[0];
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src[0] + 64) + 66, 0x3066744Eu);
    memmove(P, v21, 2LL * v21[64] + 66);
    NtfsCleanupAttributeContext(v22, v68);
  }
  else
  {
    v20 = v53[1];
  }
  v43 = BYTE1(v53[5]) & 1;
  if ( (v53[5] & 0x100LL) != 0 )
  {
    v23 = *(unsigned __int16 *)(a5 + 72) + *(unsigned __int16 *)(v53[3] + 624LL) + 2;
    v47 = v23;
    if ( v23 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 465526LL);
      v48 = -1073741562;
      goto LABEL_87;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v23, 0x3066744Eu);
    v57 = PoolWithTag;
    v61 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v53[3] + 632LL), *(unsigned __int16 *)(v53[3] + 624LL));
    v25 = &PoolWithTag[*(unsigned __int16 *)(v53[3] + 624LL)];
    v61 = v25;
    if ( *(_WORD *)(v60 + 624) == 2 )
    {
      v23 -= 2;
      v47 = v23;
    }
    else
    {
      *(_WORD *)v25 = 92;
      v25 += 2;
      v61 = v25;
    }
    memmove(v25, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    LOWORD(v56) = v23;
    WORD1(v56) = v23;
    LOWORD(v47) = (_WORD)v25 - (_WORD)v57;
  }
  if ( v53[4] )
  {
    CcUnpinData((PVOID)v53[4]);
    v53[4] = 0LL;
  }
  LOBYTE(v70[9]) = 0;
  if ( *(int *)(v10 + 4) < 0 || (v26 = v70, (*(_DWORD *)(v49 + 80) & 0x20000) != 0) )
    v26 = 0LL;
  v27 = v53[3];
  NtfsRemoveLink(a1, v20, v53[3], (const void **)(a5 + 72), (__int64)v69, (__int64)v26);
  v28 = v44;
  v29 = v49;
  if ( (a7 & 8) == 0
    && (*(_DWORD *)(v20 + 176) & 0x10000000) == 0
    && *(int *)(v44 + 4) >= 0
    && (*(_DWORD *)(v49 + 80) & 0x20000) == 0 )
  {
    v30 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v70[0] = *(_QWORD *)(v20 + 128);
    BYTE1(v70[9]) = (v30 & 2) != 0;
    FsRtlAddToTunnelCacheEx(
      v44 + 4656,
      *(_QWORD *)(*(_QWORD *)(v27 + 168) + 8LL),
      v69,
      &v69[2],
      (2 * BYTE1(v70[9])) | (*(_DWORD *)(*(_QWORD *)(v27 + 168) + 16LL) >> 10) & 1,
      80,
      v70);
    v28 = v44;
    v29 = v49;
  }
  v60 = v20 + 176;
  if ( (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 || *(int *)(v28 + 4) < 0 )
  {
    v31 = v50;
    v10 = v44;
  }
  else
  {
    v31 = v50;
    v10 = v44;
    if ( (*(_DWORD *)(v29 + 80) & 0x20000) == 0 )
    {
      v59 = 80;
      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                              v44 + 4656,
                              *(_QWORD *)(*(_QWORD *)(v50 + 168) + 8LL),
                              &Source,
                              v69,
                              &v69[2],
                              0,
                              &v59,
                              v70) )
      {
        v19 |= 0x40u;
        LOBYTE(v53[5]) = v19;
        if ( (v19 & 1) == 0 )
        {
          if ( LOBYTE(v70[9]) )
          {
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v44 + 160), 0);
            v19 |= 1u;
            LOBYTE(v53[5]) = v19;
          }
        }
      }
    }
  }
  v32 = (v19 & 0x40) != 0;
  v33 = BYTE1(v70[9]);
  if ( !v32 )
    v33 = 0;
  NtfsAddLink(
    a1,
    (v53[5] & 0x40000LL) != 0,
    v33,
    v31,
    v20,
    (__int64)v51,
    0LL,
    &v42,
    0LL,
    0LL,
    (_WORD *)((unsigned __int64)v69 & -(__int64)v32),
    0LL);
  if ( v32 )
  {
    NtfsSetTunneledData(a1, v20, v70);
    *(_DWORD *)(v20 + 184) |= 0x40u;
    *(_DWORD *)(v20 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 465722LL);
    if ( v42 == 2 )
      memmove(Source.Buffer, (const void *)v69[1], Source.Length);
    v20 = v53[1];
  }
  v34 = v51;
  v35 = v42;
  *((_BYTE *)v51 + 65) = v42;
  if ( (v35 & 3) == 2 )
    v34 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    (const void **)&Source,
    v35,
    v31,
    v20,
    0,
    a5,
    v53[5],
    (__int64)v66,
    10,
    P,
    v34);
  v36 = 0LL;
  v37 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  v38 = v54;
  if ( (unsigned __int8)(v37 - 1) <= 1u )
    v36 = NtfsLookupLcbByFlags(v54, (v37 == 1) + 1);
  NtfsRemovePrefix(a5);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4904LL), *(_DWORD *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    *(_DWORD *)(a5 + 4) &= ~0x20u;
  }
  *(_DWORD *)(a5 + 156) = 0;
  if ( v36 )
  {
    NtfsRemovePrefix((__int64)v36);
    if ( (*((_DWORD *)v36 + 1) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(v36[6] + 96LL) + 4904LL), *((_DWORD *)v36 + 46), (__int64)v36);
      *((_DWORD *)v36 + 46) = 0;
      *((_DWORD *)v36 + 1) &= ~0x20u;
    }
    *((_DWORD *)v36 + 39) = 0;
  }
  NtfsFreeSnapshotsForFcb(a1, v38);
  *(_DWORD *)(a5 + 4) |= 0x40u;
  v39 = (_DWORD *)v60;
  if ( (*(_DWORD *)v60 & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v50, v62, (unsigned __int8 *)v51, 0);
  v40 = v53[3];
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v53[3] + 168LL), -1610612720);
  if ( v43 )
    NtfsReportDirNotify(
      a1,
      v40,
      v10,
      (unsigned __int16 *)&v56,
      (unsigned __int16)v47,
      0LL,
      ((*v39 & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v40 + 168),
      v20);
LABEL_87:
  NtfsRenameCleanup((__int64)v53);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v63 )
    ExFreePoolWithTag(v63, 0);
  if ( v57 )
    ExFreePoolWithTag(v57, 0);
  if ( v51 )
    ExFreePoolWithTag(v51, 0);
  if ( (__int64 *)v69[3] != &v69[7] )
    ExFreePoolWithTag((PVOID)v69[3], 0);
  if ( (v53[5] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v48;
}
