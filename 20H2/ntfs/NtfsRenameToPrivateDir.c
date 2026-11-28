/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C00FB7E0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsConvertULongToMungedName @ 0x1C0006A60 (NtfsConvertULongToMungedName.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001520C (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0016680 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C0016954 (NtfsSnapshotScb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028A8C (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D40B0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D96E4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsSetTunneledData @ 0x1C00FB768 (NtfsSetTunneledData.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00FC648 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FCC98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1C00FE48C (NtfsRemoveLink.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0101680 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0101720 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C0101C24 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C0101D58 (NtfsIsFileNameValid.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012FE00 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C0134FF8 (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0136B90 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0136EF0 (NtfsRemovePrefix.c)
 *     NtfsLookupPrimaryLink @ 0x1C01589D4 (NtfsLookupPrimaryLink.c)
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
  __int64 v10; // r13
  __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rbx
  char v14; // r15
  USHORT v15; // r12
  PWCH Buffer; // rbx
  ULONG v17; // eax
  _BYTE *v18; // rbx
  char v19; // al
  char v20; // si
  unsigned __int8 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r12
  unsigned int v24; // r15d
  char *PoolWithTag; // rbx
  char *v26; // rbx
  char *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  char v31; // cl
  int v32; // r8d
  __int64 v33; // r12
  bool v34; // si
  __int64 v35; // rbx
  PVOID v36; // rcx
  char v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // rsi
  __int64 v44; // rbx
  char v46; // [rsp+70h] [rbp-278h] BYREF
  char v47; // [rsp+71h] [rbp-277h]
  unsigned int v48; // [rsp+74h] [rbp-274h]
  __int64 v49; // [rsp+78h] [rbp-270h]
  __int16 v50; // [rsp+80h] [rbp-268h] BYREF
  unsigned int v51; // [rsp+84h] [rbp-264h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-260h] BYREF
  __int64 v53; // [rsp+98h] [rbp-250h]
  PVOID v54; // [rsp+A0h] [rbp-248h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-240h] BYREF
  int v56; // [rsp+ACh] [rbp-23Ch] BYREF
  __int64 v57[2]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-228h]
  __int64 v59; // [rsp+C8h] [rbp-220h]
  PVOID Bcb[2]; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-208h]
  __int64 v62; // [rsp+E8h] [rbp-200h]
  PVOID P; // [rsp+F0h] [rbp-1F8h]
  void *Src; // [rsp+F8h] [rbp-1F0h] BYREF
  _UNICODE_STRING Destination; // [rsp+100h] [rbp-1E8h] BYREF
  PVOID v66[2]; // [rsp+110h] [rbp-1D8h] BYREF
  USHORT v67; // [rsp+120h] [rbp-1C8h]
  char *v68; // [rsp+128h] [rbp-1C0h]
  __int64 v69; // [rsp+130h] [rbp-1B8h]
  unsigned __int64 v70; // [rsp+138h] [rbp-1B0h] BYREF
  __int64 v71; // [rsp+140h] [rbp-1A8h]
  __int64 v72; // [rsp+148h] [rbp-1A0h]
  __int64 v73; // [rsp+150h] [rbp-198h]
  PVOID v74[2]; // [rsp+158h] [rbp-190h]
  __int64 v75; // [rsp+168h] [rbp-180h] BYREF
  __int64 v76[2]; // [rsp+170h] [rbp-178h] BYREF
  _BYTE v77[96]; // [rsp+180h] [rbp-168h] BYREF
  void *v78[14]; // [rsp+1E0h] [rbp-108h] BYREF
  _QWORD v79[10]; // [rsp+250h] [rbp-98h] BYREF

  v71 = a4;
  v62 = a3;
  v73 = a1;
  v69 = a6;
  Src = a8;
  v51 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v72 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v49 = v11;
  Source = 0LL;
  Destination = 0LL;
  v46 = 0;
  v54 = 0LL;
  v50 = 0;
  P = 0LL;
  *(_OWORD *)v76 = 0LL;
  *(_OWORD *)v74 = 0LL;
  *(_OWORD *)v66 = 0LL;
  LOWORD(v48) = 0;
  v56 = 0;
  memset(v78, 0, sizeof(v78));
  v53 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v58 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v61 = 0LL;
  v78[1] = &v78[4];
  v78[3] = &v78[7];
  LODWORD(v78[0]) = 1572864;
  LODWORD(v78[2]) = 3407872;
  memset(v79, 0, sizeof(v79));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v12 = 88;
  v57[0] = a1;
  v59 = a6;
  v13 = v62;
  v57[1] = v62;
  v74[1] = 0LL;
  v66[1] = 0LL;
  v14 = a7;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(Bcb[1]) = v12;
  v15 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL))
      + 50;
  v67 = v15;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Seed = 0;
    v70 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v15;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v70 = *(unsigned int *)(v13 + 8)
        + ((*(unsigned __int16 *)(v13 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v13 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v70, Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v17 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v17, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&Source, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465418LL);
      v51 = -1073741773;
      goto LABEL_85;
    }
    v18 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v59, 0);
      *v18 = 1;
    }
    if ( !*(_WORD *)(v59 + 624) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v59 + 168), v59, 0, 0LL, 0LL, (_OWORD *)(v59 + 624));
    if ( v71
      && *(_WORD *)v71 == 1795
      && *(_QWORD *)(v71 + 608) != v71 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2168LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465452LL);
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
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465467LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(Bcb[1]) |= 4u;
    v19 = NtfsLookupEntry(a1, v11, (__int64)&v54, (__int64)&v50, 0LL, (__int64)&v75, (__int64)Bcb, 0LL);
    v20 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v19)) & 0x20;
    LOBYTE(Bcb[1]) = v20;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v13 = v62;
    if ( (v20 & 0x20) == 0 )
      break;
    v11 = v49;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v77, 0, 0x58uLL);
    Src = 0LL;
    NtfsLookupPrimaryLink(a1, v57[1], v77, &Src);
    v21 = (unsigned __int8 *)Src;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
    memmove(P, v21, 2LL * v21[64] + 66);
    NtfsCleanupAttributeContext(v22, v77);
  }
  v47 = BYTE1(Bcb[1]) & 1;
  if ( (BYTE1(Bcb[1]) & 1) != 0 )
  {
    v68 = 0LL;
    v48 = 0;
    v23 = v59;
    v24 = *(unsigned __int16 *)(a5 + 72) + *(unsigned __int16 *)(v59 + 624) + 2;
    v48 = v24;
    if ( v24 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 465594LL);
      v51 = -1073741562;
      goto LABEL_85;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24, 0x3066744Eu);
    v66[1] = PoolWithTag;
    v68 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v59 + 632), *(unsigned __int16 *)(v23 + 624));
    v26 = &PoolWithTag[*(unsigned __int16 *)(v23 + 624)];
    v68 = v26;
    if ( *(_WORD *)(v69 + 624) == 2 )
    {
      v24 -= 2;
      v48 = v24;
      v27 = v26;
    }
    else
    {
      *(_WORD *)v26 = 92;
      v27 = v26 + 2;
      LOWORD(v26) = (_WORD)v26 + 2;
      v68 = v27;
    }
    memmove(v27, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    LOWORD(v66[0]) = v24;
    WORD1(v66[0]) = v24;
    LOWORD(v48) = (_WORD)v26 - LOWORD(v66[1]);
    v14 = a7;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v79[9]) = 0;
  if ( *(int *)(v10 + 4) < 0 || (v28 = v79, (*(_DWORD *)(v53 + 80) & 0x20000) != 0) )
    v28 = 0LL;
  v29 = v57[1];
  NtfsRemoveLink(a1, (__int64)v78, (__int64)v28);
  v30 = v53;
  if ( (v14 & 8) == 0
    && (*(_DWORD *)(v29 + 176) & 0x10000000) == 0
    && *(int *)(v10 + 4) >= 0
    && (*(_DWORD *)(v53 + 80) & 0x20000) == 0 )
  {
    v31 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v79[0] = *(_QWORD *)(v29 + 128);
    BYTE1(v79[9]) = (v31 & 2) != 0;
    if ( (a7 & 0x4000000) != 0 || (v32 = 1, (*(_DWORD *)(*(_QWORD *)(v59 + 168) + 16LL) & 0x400) == 0) )
      v32 = 0;
    FsRtlAddToTunnelCacheEx(
      v10 + 4728,
      *(_QWORD *)(*(_QWORD *)(v59 + 168) + 8LL),
      v78,
      &v78[2],
      (2 * BYTE1(v79[9])) | v32,
      80,
      v79);
    v30 = v53;
  }
  v69 = v57[1];
  if ( (*(_DWORD *)(v57[1] + 176) & 0x10000000) != 0 || *(int *)(v10 + 4) < 0 || (*(_DWORD *)(v30 + 80) & 0x20000) != 0 )
  {
    v33 = v49;
  }
  else
  {
    v56 = 80;
    v33 = v49;
    if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                            v10 + 4728,
                            *(_QWORD *)(*(_QWORD *)(v49 + 168) + 8LL),
                            &Source,
                            v78,
                            &v78[2],
                            0,
                            &v56,
                            v79) )
    {
      v20 |= 0x40u;
      LOBYTE(Bcb[1]) = v20;
      if ( (v20 & 1) == 0 )
      {
        if ( LOBYTE(v79[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
          v20 |= 1u;
          LOBYTE(Bcb[1]) = v20;
        }
      }
    }
  }
  v34 = (v20 & 0x40) != 0;
  v35 = v57[1];
  NtfsAddLink(a1, v57[1], (__int64)v54, 0LL, (__int64)&v46, 0LL, 0LL, (unsigned __int64)v78 & -(__int64)v34, 0LL);
  if ( v34 )
  {
    NtfsSetTunneledData(a1, v35, (__int64)v79);
    *(_DWORD *)(v35 + 184) |= 0x40u;
    *(_DWORD *)(v35 + 4) |= 0x10u;
    if ( v46 == 2 )
      memmove(Source.Buffer, v78[1], Source.Length);
  }
  v36 = v54;
  v37 = v46;
  *((_BYTE *)v54 + 65) = v46;
  if ( (v37 & 3) == 2 )
    v36 = 0LL;
  NtfsMoveLinkToNewDir(a1, v33, v57[1], 0, a5, (char)Bcb[1], (__int64)v76, 10, (__int64)P, (__int64)v36);
  v49 = 0LL;
  LOBYTE(v38) = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  v39 = v62;
  if ( (unsigned __int8)(v38 - 1) <= 1u )
    v49 = (__int64)NtfsLookupLcbByFlags(v62, ((_BYTE)v38 == 1) + 1);
  NtfsRemovePrefix(v38, a5);
  if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4976LL, *(unsigned int *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFFDF);
  }
  *(_DWORD *)(a5 + 156) = 0;
  v41 = v49;
  if ( v49 )
  {
    NtfsRemovePrefix(v40, v49);
    if ( (*(_DWORD *)(v41 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v41 + 48) + 96LL) + 4976LL, *(unsigned int *)(v41 + 184), v41);
      *(_DWORD *)(v41 + 184) = 0;
      if ( (*(_DWORD *)(v41 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v41 + 4), 0xFFFFFFDF);
    }
    LOBYTE(v41) = 0;
    *(_DWORD *)(v49 + 156) = 0;
  }
  NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v39);
  if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
  v43 = v69;
  if ( (*(_DWORD *)(v69 + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v33, v71, (unsigned __int8 *)v54, v41);
  v44 = v59;
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v59 + 168), 2684354576LL, v42);
  if ( v47 )
    NtfsReportDirNotify(
      a1,
      v44,
      v10,
      (unsigned int)v66,
      (unsigned __int16)v48,
      0LL,
      ((*(_DWORD *)(v43 + 176) & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v44 + 168),
      v57[1]);
LABEL_85:
  NtfsRenameCleanup(v57);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v74[1] )
    ExFreePoolWithTag(v74[1], 0);
  if ( v66[1] )
    ExFreePoolWithTag(v66[1], 0);
  if ( v54 )
    ExFreePoolWithTag(v54, 0);
  if ( v78[3] != &v78[7] )
    ExFreePoolWithTag(v78[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v51;
}
