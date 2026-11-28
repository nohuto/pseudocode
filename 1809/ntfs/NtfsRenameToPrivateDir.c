/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C01BF33C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsConvertULongToMungedName @ 0x1C0040768 (NtfsConvertULongToMungedName.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00B354C (NtfsMoveLinkToNewDir.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRenameCleanup @ 0x1C00ED8F4 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00EE790 (NtfsIsFileNameValid.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0127FDC (NtfsLookupPrimaryLink.c)
 *     NtfsSetTunneledData @ 0x1C012F6EC (NtfsSetTunneledData.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C016F154 (TxfConvertTxfFileIdToMungedName.c)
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
  __int64 v9; // r13
  _QWORD *v10; // rsi
  char v11; // al
  __int64 v12; // rbx
  USHORT v13; // r15
  PWCH Buffer; // rbx
  ULONG v15; // eax
  __int64 v16; // r8
  char v17; // al
  char v18; // si
  unsigned __int8 *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r12
  unsigned int v22; // r15d
  char *PoolWithTag; // rbx
  char *v24; // rcx
  char *v25; // rbx
  __int64 *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // cl
  _QWORD *v31; // r15
  bool v32; // si
  char v33; // r8
  __int64 v34; // rbx
  PVOID v35; // rcx
  char v36; // r9
  char v37; // cl
  __int64 v38; // rsi
  _QWORD *v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rbx
  char v43; // [rsp+70h] [rbp-288h] BYREF
  char v44; // [rsp+71h] [rbp-287h]
  _QWORD *v45; // [rsp+78h] [rbp-280h]
  __int16 v46[2]; // [rsp+80h] [rbp-278h] BYREF
  unsigned int v47; // [rsp+84h] [rbp-274h]
  unsigned int v48; // [rsp+88h] [rbp-270h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-268h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-258h]
  PVOID v51; // [rsp+A8h] [rbp-250h] BYREF
  _QWORD v52[7]; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-210h]
  PVOID P; // [rsp+F0h] [rbp-208h]
  _UNICODE_STRING Destination; // [rsp+F8h] [rbp-200h] BYREF
  USHORT v56; // [rsp+108h] [rbp-1F0h]
  ULONG Seed; // [rsp+10Ch] [rbp-1ECh] BYREF
  int v58; // [rsp+110h] [rbp-1E8h] BYREF
  __int64 v59; // [rsp+118h] [rbp-1E0h]
  unsigned __int16 v60[4]; // [rsp+120h] [rbp-1D8h] BYREF
  PVOID v61; // [rsp+128h] [rbp-1D0h]
  char *v62; // [rsp+130h] [rbp-1C8h]
  __int64 v63; // [rsp+138h] [rbp-1C0h]
  unsigned __int64 v64; // [rsp+140h] [rbp-1B8h] BYREF
  void *Src[3]; // [rsp+148h] [rbp-1B0h] BYREF
  _QWORD v66[3]; // [rsp+160h] [rbp-198h] BYREF
  PVOID v67; // [rsp+178h] [rbp-180h]
  char v68[16]; // [rsp+180h] [rbp-178h] BYREF
  __int64 v69[12]; // [rsp+190h] [rbp-168h] BYREF
  __int64 v70; // [rsp+1F0h] [rbp-108h] BYREF
  void *v71; // [rsp+1F8h] [rbp-100h]
  int v72; // [rsp+200h] [rbp-F8h] BYREF
  PVOID v73; // [rsp+208h] [rbp-F0h]
  char v74; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v75[56]; // [rsp+228h] [rbp-D0h] BYREF
  __int64 v76[10]; // [rsp+260h] [rbp-98h] BYREF

  v63 = a4;
  v53 = a3;
  Src[2] = (void *)a1;
  v59 = a6;
  v48 = 0;
  v9 = *(_QWORD *)(a3 + 96);
  Src[1] = (void *)v9;
  v10 = *(_QWORD **)(v9 + 192);
  v45 = v10;
  v51 = 0LL;
  v46[0] = 0;
  P = 0LL;
  v66[0] = 0LL;
  v66[1] = 0LL;
  v50 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v52, 0, sizeof(v52));
  v71 = &v74;
  v73 = v75;
  LODWORD(v70) = 1572864;
  v72 = 3407872;
  memset(v76, 0, sizeof(v76));
  *(_WORD *)((char *)&v52[5] + 1) = 600;
  v11 = 88;
  v52[0] = a1;
  v52[3] = a6;
  v12 = v53;
  v52[1] = v53;
  v67 = 0LL;
  v61 = 0LL;
  if ( (a7 & 8) == 0 )
    v11 = 89;
  BYTE1(v52[5]) = v11;
  v13 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 34LL))
      + 50;
  v56 = v13;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v13;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v64 = *(unsigned int *)(v12 + 8)
        + ((*(unsigned __int16 *)(v12 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v12 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v64, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v15 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v15, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465396LL);
      v48 = -1073741773;
      goto LABEL_89;
    }
    if ( !*a8 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v52[3], 0);
      *a8 = 1;
    }
    if ( !*(_WORD *)(v52[3] + 624LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v52[3] + 168LL),
        v52[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v52[3] + 624LL));
    if ( v63
      && *(_WORD *)v63 == 1795
      && *(_QWORD *)(v63 + 608) != v63 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2152LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465430LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465430LL);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v10, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v10[21], (__int64)v10, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465445LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465445LL);
      }
      if ( (v10[23] & 0x200) != 0 )
        NtfsSnapshotScb(a1, (__int64)v10);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 )
    {
      if ( (a7 & 1) == 0 )
        goto LABEL_28;
      BYTE2(v52[5]) |= 4u;
    }
    if ( (a7 & 1) == 0 || (LOBYTE(v16) = 1, (*(_DWORD *)(v10[21] + 16LL) & 0x400) != 0) )
LABEL_28:
      LOBYTE(v16) = 0;
    v17 = NtfsLookupEntry(a1, (__int64)v10, v16, &Source.Length, &v51, v46, 0LL, (__int64)v68, (__int64)&v52[4], 0LL);
    v18 = LOBYTE(v52[5]) ^ (LOBYTE(v52[5]) ^ (32 * v17)) & 0x20;
    LOBYTE(v52[5]) = v18;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v9 + 48));
    }
    v12 = v53;
    if ( (v18 & 0x20) == 0 )
      break;
    v10 = v45;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v69, 0, 0x58uLL);
    NtfsLookupPrimaryLink(a1, v52[1], v69, (__int64 *)Src);
    v19 = (unsigned __int8 *)Src[0];
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src[0] + 64) + 66, 0x3066744Eu);
    memmove(P, v19, 2LL * v19[64] + 66);
    NtfsCleanupAttributeContext(v20, v69);
  }
  v44 = BYTE1(v52[5]) & 1;
  if ( (v52[5] & 0x100LL) != 0 )
  {
    v21 = v52[3];
    v22 = *(unsigned __int16 *)(a5 + 72) + *(unsigned __int16 *)(v52[3] + 624LL) + 2;
    v47 = v22;
    if ( v22 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 465572LL);
      v48 = -1073741562;
      goto LABEL_89;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x3066744Eu);
    v61 = PoolWithTag;
    v62 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v52[3] + 632LL), *(unsigned __int16 *)(v21 + 624));
    v24 = &PoolWithTag[*(unsigned __int16 *)(v21 + 624)];
    v62 = v24;
    if ( *(_WORD *)(v59 + 624) == 2 )
    {
      v22 -= 2;
      v47 = v22;
      LOWORD(v25) = (_WORD)v24;
    }
    else
    {
      *(_WORD *)v24 = 92;
      v25 = v24 + 2;
      v24 = v25;
      v62 = v25;
    }
    memmove(v24, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    v60[0] = v22;
    v60[1] = v22;
    LOWORD(v47) = (_WORD)v25 - (_WORD)v61;
  }
  if ( v52[4] )
  {
    CcUnpinData((PVOID)v52[4]);
    v52[4] = 0LL;
  }
  LOBYTE(v76[9]) = 0;
  if ( *(int *)(v9 + 4) < 0 || (v26 = v76, (*(_DWORD *)(v50 + 80) & 0x20000) != 0) )
    v26 = 0LL;
  v27 = v52[1];
  NtfsRemoveLink(a1, v52[1], v52[3], (const void **)(a5 + 72), (__int64)&v70, (__int64)v26);
  v29 = v50;
  if ( (a7 & 8) == 0
    && (*(_DWORD *)(v27 + 176) & 0x10000000) == 0
    && *(int *)(v9 + 4) >= 0
    && (*(_DWORD *)(v50 + 80) & 0x20000) == 0 )
  {
    v30 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v76[0] = *(_QWORD *)(v27 + 128);
    BYTE1(v76[9]) = (v30 & 2) != 0;
    FsRtlAddToTunnelCacheEx(
      v9 + 4640,
      *(_QWORD *)(*(_QWORD *)(v52[3] + 168LL) + 8LL),
      &v70,
      &v72,
      -BYTE1(v76[9]) & 2 | (*(_DWORD *)(*(_QWORD *)(v52[3] + 168LL) + 16LL) >> 10) & 1,
      80,
      v76);
    v29 = v50;
  }
  v59 = v52[1];
  if ( (*(_DWORD *)(v52[1] + 176LL) & 0x10000000) != 0 || *(int *)(v9 + 4) < 0 || (*(_DWORD *)(v29 + 80) & 0x20000) != 0 )
  {
    v31 = v45;
  }
  else
  {
    v58 = 80;
    v31 = v45;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v9 + 4640,
                            *(_QWORD *)(v45[21] + 8LL),
                            &Source,
                            &v70,
                            &v72,
                            0,
                            &v58,
                            v76) )
    {
      v18 |= 0x40u;
      LOBYTE(v52[5]) = v18;
      if ( (v18 & 1) == 0 )
      {
        if ( LOBYTE(v76[9]) )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 160), 0);
          v18 |= 1u;
          LOBYTE(v52[5]) = v18;
        }
      }
    }
  }
  v32 = (v18 & 0x40) != 0;
  v33 = BYTE1(v76[9]);
  if ( !v32 )
    v33 = 0;
  LOBYTE(v28) = (v52[5] & 0x40000LL) != 0;
  v34 = v52[1];
  NtfsAddLink(
    a1,
    v28,
    v33,
    (__int64)v31,
    v52[1],
    (__int64)v51,
    0LL,
    &v43,
    0LL,
    0LL,
    (unsigned __int64)&v70 & -(__int64)v32,
    0LL);
  if ( v32 )
  {
    NtfsSetTunneledData(a1, v34, (__int64)v76);
    *(_DWORD *)(v34 + 184) |= 0x40u;
    *(_DWORD *)(v34 + 4) |= 0x10u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 465768LL);
    if ( v43 == 2 )
      memmove(Source.Buffer, v71, Source.Length);
  }
  v35 = v51;
  v36 = v43;
  *((_BYTE *)v51 + 65) = v43;
  if ( (v36 & 3) == 2 )
    v35 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    &Source,
    v36,
    (__int64)v31,
    v52[1],
    0,
    a5,
    v52[5],
    (__int64)v66,
    10,
    (__int64)P,
    (__int64)v35);
  v45 = 0LL;
  v37 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  v38 = v53;
  if ( (unsigned __int8)(v37 - 1) <= 1u )
    v45 = NtfsLookupLcbByFlags(v53, (v37 == 1) + 1);
  NtfsRemovePrefix(a5);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4888LL), *(_DWORD *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFFDF);
  }
  *(_DWORD *)(a5 + 156) = 0;
  v39 = v45;
  if ( v45 )
  {
    NtfsRemovePrefix((__int64)v45);
    if ( (*((_DWORD *)v39 + 1) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v39[6] + 96LL) + 4888LL), *((_DWORD *)v39 + 46), (__int64)v39);
      *((_DWORD *)v39 + 46) = 0;
      if ( (*((_DWORD *)v39 + 1) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v39 + 1, 0xFFFFFFDF);
    }
    LOBYTE(v39) = 0;
    *((_DWORD *)v45 + 39) = 0;
  }
  NtfsFreeSnapshotsForFcb(a1, v38);
  if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
  v40 = v59;
  if ( (*(_DWORD *)(v59 + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, (__int64)v31, v63, (unsigned __int8 *)v51, (char)v39);
  v41 = v52[3];
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v52[3] + 168LL), -1610612720);
  if ( v44 )
    NtfsReportDirNotify(
      a1,
      v41,
      v9,
      v60,
      (unsigned __int16)v47,
      0LL,
      ((*(_DWORD *)(v40 + 176) & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v41 + 168),
      v52[1]);
LABEL_89:
  NtfsRenameCleanup((__int64)v52);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v67 )
    ExFreePoolWithTag(v67, 0);
  if ( v61 )
    ExFreePoolWithTag(v61, 0);
  if ( v51 )
    ExFreePoolWithTag(v51, 0);
  if ( v73 != v75 )
    ExFreePoolWithTag(v73, 0);
  if ( (v52[5] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 160) + 168LL), 0);
  return v48;
}
