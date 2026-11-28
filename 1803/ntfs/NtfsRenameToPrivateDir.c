/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C01A3D8C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0023438 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsConvertULongToMungedName @ 0x1C003C8F4 (NtfsConvertULongToMungedName.c)
 *     NtfsSetTunneledData @ 0x1C00A5D1C (NtfsSetTunneledData.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsRenameCleanup @ 0x1C00A9560 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00A98EC (NtfsIsFileNameValid.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        void *a8)
{
  __int64 v8; // rbx
  __int64 v10; // r15
  __int64 v11; // rdi
  char v12; // al
  USHORT v13; // r12
  PWCH Buffer; // rbx
  ULONG v15; // eax
  __int64 v16; // r8
  _BYTE *v17; // rbx
  __int64 v18; // r8
  char v19; // al
  char v20; // di
  unsigned __int8 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r13
  unsigned __int16 v24; // r12
  char *PoolWithTag; // rbx
  char *v26; // rcx
  char *v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // r13
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  char v33; // r8
  __int64 v34; // r13
  bool v35; // di
  char v36; // r8
  __int64 v37; // rbx
  _BYTE *v38; // rbx
  unsigned __int8 v39; // di
  _QWORD *v40; // rbx
  char v41; // cl
  __int64 v42; // rdi
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int16 v46; // [rsp+70h] [rbp-288h] BYREF
  char v47; // [rsp+72h] [rbp-286h]
  __int64 v48; // [rsp+78h] [rbp-280h]
  __int16 v49[2]; // [rsp+80h] [rbp-278h] BYREF
  unsigned __int16 v50; // [rsp+84h] [rbp-274h]
  UNICODE_STRING Source; // [rsp+88h] [rbp-270h] BYREF
  PVOID v52; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v53; // [rsp+A0h] [rbp-258h]
  __int64 v54; // [rsp+A8h] [rbp-250h]
  PVOID P; // [rsp+B0h] [rbp-248h]
  _QWORD v56[7]; // [rsp+B8h] [rbp-240h] BYREF
  _UNICODE_STRING Destination; // [rsp+F0h] [rbp-208h] BYREF
  USHORT v58; // [rsp+100h] [rbp-1F8h]
  ULONG Seed; // [rsp+104h] [rbp-1F4h] BYREF
  ULONG DataLength; // [rsp+108h] [rbp-1F0h] BYREF
  __int64 v61; // [rsp+110h] [rbp-1E8h]
  void *Src; // [rsp+118h] [rbp-1E0h] BYREF
  __int64 v63; // [rsp+120h] [rbp-1D8h]
  unsigned __int16 v64[4]; // [rsp+128h] [rbp-1D0h] BYREF
  PVOID v65; // [rsp+130h] [rbp-1C8h]
  char *v66; // [rsp+138h] [rbp-1C0h]
  __int64 v67; // [rsp+140h] [rbp-1B8h]
  __int64 v68[3]; // [rsp+148h] [rbp-1B0h] BYREF
  _QWORD v69[3]; // [rsp+160h] [rbp-198h] BYREF
  PVOID v70; // [rsp+178h] [rbp-180h]
  char v71[16]; // [rsp+180h] [rbp-178h] BYREF
  _QWORD v72[12]; // [rsp+190h] [rbp-168h] BYREF
  UNICODE_STRING ShortName; // [rsp+1F0h] [rbp-108h] BYREF
  UNICODE_STRING LongName; // [rsp+200h] [rbp-F8h] BYREF
  char v75; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v76[56]; // [rsp+228h] [rbp-D0h] BYREF
  _QWORD KeyByShortName[10]; // [rsp+260h] [rbp-98h] BYREF

  v67 = a4;
  v8 = a3;
  v61 = a3;
  v68[2] = a1;
  v63 = a6;
  Src = a8;
  v53 = 0;
  v10 = *(_QWORD *)(a3 + 88);
  v68[1] = v10;
  v11 = *(_QWORD *)(v10 + 192);
  v54 = v11;
  v52 = 0LL;
  v49[0] = 0;
  P = 0LL;
  v69[0] = 0LL;
  v69[1] = 0LL;
  v48 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v56, 0, sizeof(v56));
  ShortName.Buffer = (PWCH)&v75;
  LongName.Buffer = (PWCH)v76;
  *(_DWORD *)&ShortName.Length = 1572864;
  *(_DWORD *)&LongName.Length = 3407872;
  memset(KeyByShortName, 0, sizeof(KeyByShortName));
  *(_WORD *)((char *)&v56[5] + 1) = 600;
  v12 = 88;
  v56[0] = a1;
  v56[3] = a6;
  v56[1] = v8;
  v70 = 0LL;
  v65 = 0LL;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(v56[5]) = v12;
  v13 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 168LL) + 34LL))
      + 50;
  v58 = v13;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v13;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 192) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v68[0] = *(unsigned int *)(v8 + 8)
           + ((*(unsigned __int16 *)(v8 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v8 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(v68, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v15 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v15, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    v17 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v56[3], 0);
      *v17 = 1;
    }
    if ( !*(_WORD *)(v56[3] + 624LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v56[3] + 168LL),
        v16,
        0,
        0LL,
        0LL,
        (_OWORD *)(v56[3] + 624LL));
    if ( v67
      && *(_WORD *)v67 == 1795
      && *(_QWORD *)(v67 + 608) != v67 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 88LL) + 2152LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465419LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465419LL);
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465434LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465434LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 )
    {
      if ( (a7 & 1) == 0 )
        goto LABEL_32;
      BYTE2(v56[5]) |= 4u;
    }
    if ( (a7 & 1) == 0 || (LOBYTE(v18) = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) != 0) )
LABEL_32:
      LOBYTE(v18) = 0;
    v19 = NtfsLookupEntry(a1, v11, v18, &Source.Length, &v52, v49, 0LL, (__int64)v71, (__int64)&v56[4], 0LL);
    v20 = LOBYTE(v56[5]) ^ (LOBYTE(v56[5]) ^ (32 * v19)) & 0x20;
    LOBYTE(v56[5]) = v20;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v8 = v61;
    if ( (v20 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
      {
        memset(v72, 0, 0x58uLL);
        NtfsLookupPrimaryLink(a1, v56[1], v72, &Src);
        v21 = (unsigned __int8 *)Src;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
        memmove(P, v21, 2LL * v21[64] + 66);
        NtfsCleanupAttributeContext(v22, v72);
      }
      v47 = BYTE1(v56[5]) & 1;
      if ( (v56[5] & 0x100LL) != 0 )
      {
        v23 = v56[3];
        v46 = *(_WORD *)(a5 + 72) + *(_WORD *)(v56[3] + 624LL);
        v24 = v46 + 2;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v46 + 2), 0x3066744Eu);
        v65 = PoolWithTag;
        v66 = PoolWithTag;
        memmove(PoolWithTag, *(const void **)(v23 + 632), *(unsigned __int16 *)(v23 + 624));
        v26 = &PoolWithTag[*(unsigned __int16 *)(v23 + 624)];
        v66 = v26;
        if ( *(_WORD *)(v63 + 624) == 2 )
        {
          v24 = v46;
          LOWORD(v27) = (_WORD)v26;
        }
        else
        {
          *(_WORD *)v26 = 92;
          v27 = v26 + 2;
          v26 = v27;
          v66 = v27;
        }
        memmove(v26, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
        v64[0] = v24;
        v64[1] = v24;
        v50 = (_WORD)v27 - (_WORD)v65;
      }
      if ( v56[4] )
      {
        CcUnpinData((PVOID)v56[4]);
        v56[4] = 0LL;
      }
      LOBYTE(KeyByShortName[9]) = 0;
      if ( *(int *)(v10 + 4) < 0 || (v28 = KeyByShortName, (*(_DWORD *)(v48 + 80) & 0x20000) != 0) )
        v28 = 0LL;
      v29 = v56[3];
      v30 = v56[1];
      NtfsRemoveLink(a1, v56[1], v56[3], (const void **)(a5 + 72), (__int64)&ShortName, (__int64)v28);
      if ( (a7 & 8) != 0 || (*(_DWORD *)(v30 + 160) & 0x10000000) != 0 )
      {
LABEL_55:
        v32 = v48;
      }
      else
      {
        v32 = v48;
        if ( *(int *)(v10 + 4) >= 0 && (*(_DWORD *)(v48 + 80) & 0x20000) == 0 )
        {
          v33 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
          KeyByShortName[0] = *(_QWORD *)(v30 + 112);
          BYTE1(KeyByShortName[9]) = (v33 & 2) != 0;
          FsRtlAddToTunnelCache(
            (TUNNEL *)(v10 + 4640),
            *(_QWORD *)(*(_QWORD *)(v29 + 168) + 8LL),
            &ShortName,
            &LongName,
            BYTE1(KeyByShortName[9]),
            0x50u,
            KeyByShortName);
          goto LABEL_55;
        }
      }
      v48 = v56[1];
      if ( (*(_DWORD *)(v56[1] + 160LL) & 0x10000000) != 0 || *(int *)(v10 + 4) < 0 )
      {
        v34 = v54;
      }
      else
      {
        v34 = v54;
        if ( (*(_DWORD *)(v32 + 80) & 0x20000) == 0 )
        {
          DataLength = 80;
          if ( FsRtlFindInTunnelCache(
                 (TUNNEL *)(v10 + 4640),
                 *(_QWORD *)(*(_QWORD *)(v54 + 168) + 8LL),
                 &Source,
                 &ShortName,
                 &LongName,
                 &DataLength,
                 KeyByShortName) )
          {
            v20 |= 0x40u;
            LOBYTE(v56[5]) = v20;
            if ( (v20 & 1) == 0 )
            {
              if ( LOBYTE(KeyByShortName[9]) )
              {
                NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
                v20 |= 1u;
                LOBYTE(v56[5]) = v20;
              }
            }
          }
        }
      }
      v35 = (v20 & 0x40) != 0;
      v36 = BYTE1(KeyByShortName[9]);
      if ( !v35 )
        v36 = 0;
      LOBYTE(v31) = (v56[5] & 0x40000LL) != 0;
      v37 = v56[1];
      NtfsAddLink(
        a1,
        v31,
        v36,
        v34,
        v56[1],
        (__int64)v52,
        0LL,
        &v46,
        0LL,
        0LL,
        (unsigned __int64)&ShortName & -(__int64)v35,
        0LL);
      if ( v35 )
      {
        NtfsSetTunneledData(a1, v37, (__int64)KeyByShortName);
        *(_DWORD *)(v37 + 168) |= 0x40u;
        *(_DWORD *)(v37 + 4) |= 0x10u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 465750LL);
        if ( (_BYTE)v46 == 2 )
          memmove(Source.Buffer, ShortName.Buffer, Source.Length);
      }
      v38 = v52;
      v39 = v46;
      *((_BYTE *)v52 + 65) = v46;
      NtfsUpdateFcb(*(_QWORD *)(v34 + 168), -1610612720);
      if ( (v38[65] & 3) == 2 )
        v38 = 0LL;
      NtfsMoveLinkToNewDir(
        a1,
        (__m128i *)&Destination,
        (const void **)&Source,
        v39,
        v34,
        v56[1],
        0,
        a5,
        v56[5],
        (__int64)v69,
        10,
        (__int64)P,
        (__int64)v38);
      v40 = 0LL;
      v63 = 0LL;
      v41 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      v42 = v61;
      if ( (unsigned __int8)(v41 - 1) <= 1u )
      {
        v40 = NtfsLookupLcbByFlags(v61, (v41 == 1) + 1);
        v63 = (__int64)v40;
      }
      NtfsRemovePrefix(a5);
      *(_DWORD *)(a5 + 156) = 0;
      if ( v40 )
      {
        NtfsRemovePrefix((__int64)v40);
        *((_DWORD *)v40 + 39) = 0;
      }
      NtfsFreeSnapshotsForFcb(a1, v42);
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x40u);
      v43 = v48;
      if ( (*(_DWORD *)(v48 + 160) & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v34, v67, (unsigned __int8 *)v52, 0);
      v44 = v56[3];
      NtfsUpdateFcb(*(_QWORD *)(v56[3] + 168LL), -1610612720);
      if ( v47 )
        NtfsReportDirNotify(
          a1,
          v44,
          v10,
          v64,
          v50,
          0LL,
          ((*(_DWORD *)(v43 + 160) & 0x10000000) != 0) + 1,
          2,
          *(_QWORD *)(v44 + 168),
          v56[1]);
      goto LABEL_84;
    }
    v11 = v54;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465385LL);
  v53 = -1073741773;
LABEL_84:
  NtfsRenameCleanup((__int64)v56);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v70 )
    ExFreePoolWithTag(v70, 0);
  if ( v65 )
    ExFreePoolWithTag(v65, 0);
  if ( v52 )
    ExFreePoolWithTag(v52, 0);
  if ( (_BYTE *)LongName.Buffer != v76 )
    ExFreePoolWithTag(LongName.Buffer, 0);
  if ( (v56[5] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 168LL), 0);
  return v53;
}
