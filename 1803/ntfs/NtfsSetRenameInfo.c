/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00A6F34
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0023438 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsSetTunneledData @ 0x1C00A5D1C (NtfsSetTunneledData.c)
 *     NtfsCheckLinkForRename @ 0x1C00A60B0 (NtfsCheckLinkForRename.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsRenameCleanup @ 0x1C00A9560 (NtfsRenameCleanup.c)
 *     TxfCheckTargetForRename @ 0x1C00A9628 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00A98EC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C00A99C4 (NtfsFindTargetElements.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00A9AC0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsRenameLinkInDir @ 0x1C00AA304 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupPrimaryLink @ 0x1C00AD604 (NtfsLookupPrimaryLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfGetCurrentFileInfo @ 0x1C0113758 (TxfGetCurrentFileInfo.c)
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0125014 (TxfSearchNoRenameList.c)
 *     TxfAddLinkForRename @ 0x1C0125080 (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C01B79B4 (NtfsCheckIfScbChild.c)
 *     NtfsProcessTreeForRename @ 0x1C01B8238 (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01F94C8 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C0202A50 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r12
  int v9; // r13d
  unsigned __int32 v10; // edi
  __int64 v11; // r14
  __int64 v12; // rbx
  char v14; // dl
  __int64 v15; // r8
  __int64 v16; // r15
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  CLFS_LSN *v25; // rax
  CLFS_LSN v26; // rdx
  __int64 v27; // r15
  __int64 *v28; // r13
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // eax
  ULONG CurrentFileInfo; // eax
  __int64 v35; // rcx
  __int64 v36; // rdi
  char v37; // al
  char v38; // cl
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v43; // rdx
  int v44; // r8d
  char v45; // al
  __int64 v46; // r10
  unsigned __int8 *v47; // rbx
  __int64 v48; // rcx
  unsigned __int8 *v49; // r13
  BOOL v50; // eax
  char *v51; // rbx
  char *v52; // rbx
  int v53; // ebx
  int v54; // r12d
  NTSTATUS v55; // edi
  __int64 v56; // rbx
  _QWORD *v57; // rdi
  __int64 v58; // r13
  _QWORD *v59; // rax
  int v60; // r9d
  _QWORD *v61; // rax
  char v62; // r8
  __int64 *v63; // rbx
  int v64; // r8d
  int v65; // r8d
  __int64 v66; // r13
  _QWORD *v67; // rdi
  UNICODE_STRING *v68; // rdx
  UNICODE_STRING *v69; // xmm1_8
  UNICODE_STRING *v70; // rdx
  UNICODE_STRING *v71; // xmm0_8
  char v72; // di
  char v73; // bl
  int v74; // eax
  int v75; // ecx
  int v76; // ecx
  unsigned int v77; // edi
  char *v78; // rbx
  int v79; // ebx
  __int16 v80; // di
  char *v81; // rbx
  __int64 v82; // rcx
  char *v83; // rax
  PVOID v84; // rcx
  char v85; // al
  char v86; // al
  __int64 *v87; // rdi
  int v88; // r15d
  int v89; // r9d
  _QWORD *v90; // rbx
  char v91[4]; // [rsp+D8h] [rbp-388h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-384h]
  char v93; // [rsp+E0h] [rbp-380h]
  __int64 v94[7]; // [rsp+E8h] [rbp-378h] BYREF
  char v95; // [rsp+120h] [rbp-340h]
  __int64 *v96; // [rsp+128h] [rbp-338h]
  int v97; // [rsp+130h] [rbp-330h]
  _QWORD *v98; // [rsp+138h] [rbp-328h]
  char v99[4]; // [rsp+140h] [rbp-320h] BYREF
  _WORD v100[2]; // [rsp+144h] [rbp-31Ch] BYREF
  PVOID P; // [rsp+148h] [rbp-318h] BYREF
  UNICODE_STRING Name; // [rsp+150h] [rbp-310h] BYREF
  __int64 v103; // [rsp+160h] [rbp-300h]
  int v104[2]; // [rsp+168h] [rbp-2F8h] BYREF
  int v105[2]; // [rsp+170h] [rbp-2F0h]
  UNICODE_STRING *v106; // [rsp+178h] [rbp-2E8h]
  unsigned __int16 v107; // [rsp+184h] [rbp-2DCh]
  int v108; // [rsp+188h] [rbp-2D8h] BYREF
  int v109; // [rsp+18Ch] [rbp-2D4h]
  __int64 v110; // [rsp+190h] [rbp-2D0h]
  __int64 v111; // [rsp+198h] [rbp-2C8h]
  unsigned __int16 v112; // [rsp+1A0h] [rbp-2C0h] BYREF
  __int16 v113; // [rsp+1A2h] [rbp-2BEh]
  char *v114; // [rsp+1A8h] [rbp-2B8h]
  int v115[2]; // [rsp+1B0h] [rbp-2B0h] BYREF
  PIRP Irp; // [rsp+1B8h] [rbp-2A8h]
  __int64 v117; // [rsp+1C0h] [rbp-2A0h] BYREF
  void *Buf2; // [rsp+1C8h] [rbp-298h]
  int v119; // [rsp+1D0h] [rbp-290h]
  int v120; // [rsp+1D4h] [rbp-28Ch]
  PVOID PoolWithTag; // [rsp+1D8h] [rbp-288h]
  __int64 v122; // [rsp+1E0h] [rbp-280h]
  PVOID v123; // [rsp+1E8h] [rbp-278h]
  _WORD v124[4]; // [rsp+1F0h] [rbp-270h] BYREF
  PVOID v125; // [rsp+1F8h] [rbp-268h]
  int v126; // [rsp+200h] [rbp-260h]
  int v127; // [rsp+204h] [rbp-25Ch]
  CLFS_LSN plsn; // [rsp+208h] [rbp-258h] BYREF
  __int64 v129; // [rsp+210h] [rbp-250h]
  char *v130; // [rsp+218h] [rbp-248h]
  ULONG DataLength; // [rsp+220h] [rbp-240h] BYREF
  int v132; // [rsp+224h] [rbp-23Ch]
  _WORD v133[4]; // [rsp+228h] [rbp-238h] BYREF
  PVOID v134; // [rsp+230h] [rbp-230h]
  char *v135; // [rsp+238h] [rbp-228h]
  __int64 Lcb; // [rsp+240h] [rbp-220h]
  __int64 v137; // [rsp+248h] [rbp-218h] BYREF
  int v138; // [rsp+250h] [rbp-210h] BYREF
  char *v139; // [rsp+258h] [rbp-208h]
  void *Src[3]; // [rsp+260h] [rbp-200h] BYREF
  _BYTE v141[96]; // [rsp+278h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+2D8h] [rbp-188h] BYREF
  UNICODE_STRING v143; // [rsp+348h] [rbp-118h] BYREF
  PVOID v144[2]; // [rsp+358h] [rbp-108h]
  UNICODE_STRING v145; // [rsp+368h] [rbp-F8h] BYREF
  _OWORD v146[4]; // [rsp+378h] [rbp-E8h] BYREF
  _QWORD Data[8]; // [rsp+3B8h] [rbp-A8h] BYREF
  char v148; // [rsp+400h] [rbp-60h]
  BOOLEAN KeyByShortName; // [rsp+401h] [rbp-5Fh]
  char v150; // [rsp+408h] [rbp-58h] BYREF

  v98 = a4;
  Irp = a3;
  v110 = a2;
  Src[2] = (void *)a1;
  Src[1] = a4;
  v111 = a5;
  v8 = a6;
  v129 = a6;
  v9 = 0;
  v10 = 0;
  Status = 0;
  v11 = *((_QWORD *)a3 + 23);
  v103 = *(_QWORD *)(a6 + 72);
  v109 = 0;
  v123 = 0LL;
  P = 0LL;
  v100[0] = 0;
  PoolWithTag = 0LL;
  v117 = 0LL;
  Buf2 = 0LL;
  v93 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v106 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
  if ( *(_DWORD *)(v11 + 16) == 10 )
  {
    LOBYTE(v9) = *(_BYTE *)v12 != 0;
    v97 = v9;
  }
  else
  {
    v9 = *(_DWORD *)v12;
    v97 = v9;
    if ( (v9 & 0xFFFFFFF8) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 991504LL);
      return 3221225659LL;
    }
  }
  v126 = v9 & 2;
  if ( (v9 & 2) != 0 && !a4[24] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 991511LL);
    return 3221226140LL;
  }
  memset(v94, 0, sizeof(v94));
  v94[0] = a1;
  v14 = BYTE1(v94[5]) | 0x58;
  BYTE1(v94[5]) |= 0x58u;
  v15 = *(_QWORD *)(v111 + 168);
  v94[1] = v15;
  v16 = *(_QWORD *)(v11 + 24);
  if ( !v16 && *(_DWORD *)(v12 + 16) >= 2u && *(_WORD *)(v12 + 20) == 58 )
  {
    Name.Buffer = (PWCH)(v12 + 20);
    Name.Length = *(_WORD *)(v12 + 16);
    Name.MaximumLength = Name.Length;
    return NtfsStreamRename(a1, a6, v9 & 1, (__int64)&Name);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v17 = v103;
    if ( v103 )
    {
      if ( (*(_DWORD *)(v15 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(v103 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v103 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v103 + 48) + 4LL) & 0x20) != 0 )
        {
          v10 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v18 = 991575LL;
            goto LABEL_384;
          }
          return v10;
        }
        if ( *(int *)(v15 + 160) < 0 )
        {
          v10 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v18 = 991583LL;
LABEL_384:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v18);
            return v10;
          }
          return v10;
        }
        if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
          return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
        *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
        v94[3] = *(_QWORD *)(v17 + 24);
        ShortName[0].Buffer = (PWCH)&ShortName[2];
        ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
        *(_DWORD *)&ShortName[0].Length = 1572864;
        *(_DWORD *)&ShortName[1].Length = 3407872;
        v19 = *(_QWORD *)(a1 + 360);
        *(_QWORD *)v105 = v19;
        v122 = v19;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(v94[5]) = v14 | 1;
        v125 = 0LL;
        v134 = 0LL;
        if ( (*(_DWORD *)(v15 + 160) & 0x10000000) != 0 )
        {
          v20 = *(_QWORD *)(v15 + 304);
          if ( v20 )
          {
            v21 = *(_DWORD *)(v20 + 120);
            if ( v21 )
            {
              if ( !v19 || v21 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v19) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 991647LL);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v10 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v10;
          if ( v10 )
            goto LABEL_359;
          if ( v19 )
          {
            _InterlockedOr((volatile signed __int32 *)(v19 + 16), 0x10000u);
            v10 = Status;
            v19 = v122;
            *(_QWORD *)v105 = v122;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v25 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
            v25[2].offset.idxRecord |= 0x8000u;
            v25[5] = plsn;
            v26 = *(CLFS_LSN *)(v94[1] + 288);
            v25[4] = v26;
            _InterlockedAdd((volatile signed __int32 *)(v26.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v25[4].ullOffset + 48), 1u);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991705LL);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(a1, v16, v94[3], (unsigned int)v104, (__int64)&v137, (__int64)&v112, (__int64)&Name);
        if ( Name.Length > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&Name, 0LL) )
        {
          v10 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 991731LL;
            goto LABEL_357;
          }
          goto LABEL_358;
        }
        v27 = *(_QWORD *)v104;
        v28 = (__int64 *)(*(_QWORD *)v104 + 168LL);
        v96 = (__int64 *)(*(_QWORD *)v104 + 168LL);
        v29 = *(_QWORD *)(*(_QWORD *)v104 + 168LL);
        if ( (*(_DWORD *)(v29 + 4) & 0x100) != 0 && *(_QWORD *)v104 != v98[4] )
        {
          v10 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 991742LL;
LABEL_357:
            NtfsStatusTraceAndDebugInternal(0LL, v10, v30);
            goto LABEL_358;
          }
          goto LABEL_358;
        }
        v23 = 0LL;
        if ( *(int *)(v29 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          v22 = 4LL;
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v29 + 288) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL) < 0 )
          {
            v10 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 991766LL;
              goto LABEL_357;
            }
            goto LABEL_358;
          }
          v10 = Status;
          v19 = v122;
          *(_QWORD *)v105 = v122;
          v27 = *(_QWORD *)v104;
          v23 = 0LL;
        }
        if ( v27 == v111 )
        {
          v10 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v30 = 991777LL;
            goto LABEL_357;
          }
LABEL_358:
          Status = v10;
          goto LABEL_359;
        }
        v31 = v94[3];
        if ( *(_QWORD *)(*(_QWORD *)(v94[3] + 168) + 104LL) )
        {
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v94[3] + 168), 1u);
          LOBYTE(v94[5]) |= 2u;
          v31 = v94[3];
        }
        NtfsAcquireExclusiveScbEx(a1, v31, 0);
        LODWORD(v23) = 0;
        if ( (v94[5] & 2) == 0 )
        {
          v32 = *(_QWORD *)(v94[3] + 168);
          if ( *(_QWORD *)(v32 + 104) )
          {
            NtfsReleaseFcbEx(a1, v32, 0);
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v94[3] + 168), 1u);
            LOBYTE(v94[5]) |= 2u;
            NtfsAcquireExclusiveScbEx(a1, v94[3], 0);
            LODWORD(v23) = 0;
          }
        }
        if ( !*(_WORD *)(v94[3] + 624) )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v94[3] + 168), 0, 0, 0LL, 0LL, v94[3] + 624);
          LODWORD(v23) = 0;
        }
        if ( v19 )
        {
          if ( (v94[5] & 0x1000) != 0 )
          {
            v10 = TxfPrepareFileForPotentialTxLinkDelete(a1, v103);
            Status = v10;
            v23 = 0LL;
            if ( v10 )
              goto LABEL_359;
          }
        }
        if ( (*(_DWORD *)(v94[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v111 + 624) )
          NtfsUpdateNormalizedName(a1, v94[3], v111, 0, 0);
        if ( v27 == v94[3] )
        {
          if ( Name.Length == *(_WORD *)(v103 + 72) )
          {
            v33 = memcmp(Name.Buffer, *(const void **)(v103 + 80), Name.Length);
            v22 = 0LL;
            if ( !v33 )
              goto LABEL_359;
          }
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveScbEx(a1, v27, 0);
          }
          else
          {
            if ( !NtfsAcquireExclusiveFcb(a1, *v28, v27, 2) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991890LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991890LL);
            }
            if ( (*(_DWORD *)(v27 + 184) & 0x200) != 0 )
              NtfsSnapshotScb(a1, v27);
          }
          v22 = *v28;
          if ( (*(_DWORD *)(*v28 + 160) & 0x400) != 0 )
          {
            CurrentFileInfo = TxfGetCurrentFileInfo(a1, v22, 0, 0, 0LL);
            if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
            {
              v10 = -1073741183;
              if ( NtfsStatusDebugFlags )
              {
                v30 = 991928LL;
                goto LABEL_357;
              }
              goto LABEL_358;
            }
          }
          if ( !*(_WORD *)(*v28 + 172) )
          {
            v10 = -1073741738;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 991941LL;
              goto LABEL_357;
            }
            goto LABEL_358;
          }
          BYTE2(v94[5]) |= 2u;
          if ( !*(_WORD *)(v27 + 624) )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0
              && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0
              && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v98 + 269)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991966LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991966LL);
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v28, v23, 0, 0LL, 0LL, v27 + 624);
          }
          v35 = *(unsigned int *)(v137 + 4);
          if ( (v35 & 8) != 0
            && (*(_DWORD *)(v94[1] + 160) & 0x10000000) != 0
            && (unsigned __int8)NtfsCheckIfScbChild(v35, v111, v27) )
          {
            v10 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 991993LL;
              goto LABEL_357;
            }
            goto LABEL_358;
          }
          v19 = *(_QWORD *)v105;
        }
        v36 = v103;
        if ( (*(_BYTE *)(*(_QWORD *)(v103 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
          BYTE2(v94[5]) |= 4u;
        if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (LOBYTE(v23) = 1, (*(_DWORD *)(*v28 + 16) & 0x400) != 0) )
          LOBYTE(v23) = 0;
        v37 = NtfsLookupEntry(
                a1,
                v27,
                v23,
                (unsigned int)&Name,
                (__int64)&P,
                (__int64)v100,
                0LL,
                (__int64)v115,
                (__int64)&v94[4],
                0LL);
        v38 = (LOBYTE(v94[5]) ^ (32 * v37)) & 0x20 ^ LOBYTE(v94[5]);
        LOBYTE(v94[5]) = v38;
        if ( *(_DWORD *)(a1 + 24) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_QWORD *)(a1 + 32) )
            NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, v98[6]);
          v38 = v94[5];
        }
        if ( v19 )
        {
          v39 = *v28;
          if ( *(_QWORD *)(v94[1] + 288) != *(_QWORD *)(*v28 + 288) )
          {
            if ( (v38 & 0x20) == 0
              || ((v108 = v94[5], BYTE1(v108) = BYTE1(v94[5]) | 0x20, (*(_DWORD *)(a6 + 4) & 1) == 0)
               || (*(_DWORD *)(v39 + 16) & 0x400) != 0
                ? (v40 = 0)
                : (v40 = 1),
                  (NtfsCheckLinkForRename(
                     v94[1],
                     v36,
                     *(_QWORD *)v115 + 16LL,
                     **(_QWORD **)v115,
                     (const void **)&Name,
                     v40,
                     (__int64)&v108),
                   (v108 & 0x2000) == 0)
               || (v24 = 2LL, (v108 & 0x200) != 0)
               || (v97 & 1) != 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 992166LL);
              NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 992166LL);
            }
            v10 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_358;
            v30 = 992154LL;
            goto LABEL_357;
          }
        }
        v10 = TxfCheckTargetForRename(a1, &Name, v27);
        Status = v10;
        v24 = 0LL;
        if ( !v10 )
        {
          if ( v19 )
          {
            v41 = *v28;
            v23 = *(unsigned int *)(*v28 + 8);
            if ( (_DWORD)v23 != 5 && *(_DWORD *)(*(_QWORD *)(v41 + 288) + 88LL) != (_DWORD)v23 )
            {
              v43 = *(_QWORD *)(v41 + 304);
              if ( !v43 || *(_QWORD *)(v43 + 24) != v19 && !(unsigned __int8)TxfSearchNoRenameList(v19) )
              {
                TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                }
                v100[0] = 0;
                *(_QWORD *)v115 = 0LL;
                if ( v94[4] )
                {
                  CcUnpinData((PVOID)v94[4]);
                  v94[4] = 0LL;
                }
                if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (LOBYTE(v44) = 1, (*(_DWORD *)(*v28 + 16) & 0x400) != 0) )
                  LOBYTE(v44) = 0;
                v45 = NtfsLookupEntry(
                        a1,
                        v27,
                        v44,
                        (unsigned int)&Name,
                        (__int64)&P,
                        (__int64)v100,
                        0LL,
                        (__int64)v115,
                        (__int64)&v94[4],
                        0LL);
                LOBYTE(v94[5]) ^= (LOBYTE(v94[5]) ^ (32 * v45)) & 0x20;
                if ( *(_DWORD *)(a1 + 24) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  if ( *(_QWORD *)(a1 + 32) )
                    NtfsReleaseSharedResources(a1);
                  NtfsReleaseExclusiveScbIfOwned(a1, v98[6]);
                }
              }
            }
          }
          v46 = v103;
          if ( (*(_BYTE *)(*(_QWORD *)(v103 + 192) + 65LL) & 3) == 2 )
          {
            memset(v141, 0, 0x58uLL);
            NtfsLookupPrimaryLink(a1, v94[1], v141, Src);
            v47 = (unsigned __int8 *)Src[0];
            PoolWithTag = ExAllocatePoolWithTag(
                            (POOL_TYPE)17,
                            2LL * *((unsigned __int8 *)Src[0] + 64) + 66,
                            0x4646744Eu);
            memmove(PoolWithTag, v47, 2LL * v47[64] + 66);
            NtfsCleanupAttributeContext(v48, v141);
            v46 = v103;
          }
          if ( (v94[5] & 0x20) == 0 )
            goto LABEL_184;
          BYTE1(v94[5]) |= 0x20u;
          v49 = (unsigned __int8 *)(*(_QWORD *)v115 + 16LL);
          v50 = (*(_DWORD *)(a6 + 4) & 1) != 0 && (*(_DWORD *)(*v96 + 16) & 0x400) == 0;
          NtfsCheckLinkForRename(
            v94[1],
            v46,
            *(_QWORD *)v115 + 16LL,
            **(_QWORD **)v115,
            (const void **)&Name,
            v50,
            (__int64)&v94[5]);
          v91[0] = v49[65];
          v93 = v91[0];
          if ( (v94[5] & 0x2000) == 0 )
            goto LABEL_184;
          v24 = 2LL;
          if ( (v94[5] & 0x200) == 0 && (v97 & 1) == 0 )
          {
            v10 = -1073741771;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 992370LL;
              goto LABEL_357;
            }
            goto LABEL_358;
          }
          v22 = *(unsigned __int16 *)(v27 + 624) + 2 * ((unsigned int)v49[64] + 1);
          v119 = v22;
          if ( (unsigned int)v22 > 0xFFFE )
          {
            v10 = -1073741562;
            if ( NtfsStatusDebugFlags )
            {
              v30 = 992414LL;
              goto LABEL_357;
            }
            goto LABEL_358;
          }
          v124[1] = v22;
          v51 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v22, 0x4646744Eu);
          v125 = v51;
          memmove(v51, *(const void **)(v27 + 632), *(unsigned __int16 *)(v27 + 624));
          v52 = &v51[*(unsigned __int16 *)(v27 + 624)];
          v130 = v52;
          LOWORD(v135) = (_WORD)v52;
          if ( v27 != v98[4] )
          {
            *(_WORD *)v52 = 92;
            v52 += 2;
            v135 = v52;
            v130 = v52;
          }
          memmove(v52, v49 + 66, 2LL * v49[64]);
          Buf2 = v52;
          LOWORD(v117) = 2 * v49[64];
          WORD1(v117) = v117;
          v124[0] = (_WORD)v135 + v117 - (_WORD)v125;
          if ( (v94[5] & 0x200) != 0 )
          {
            v94[2] = v94[1];
            if ( *(_QWORD *)v105 )
            {
              v99[0] = 1;
              v53 = 14;
              v54 = 14;
              v127 = 14;
              if ( (*(_DWORD *)(v129 + 4) & 1) != 0 )
              {
                if ( (*(_DWORD *)(*v96 + 16) & 0x400) == 0 )
                  v54 = 15;
                v127 = v54;
              }
              Lcb = NtfsCreateLcb(
                      a1,
                      v27,
                      v94[1],
                      (unsigned int)&v117,
                      *(_BYTE *)(*(_QWORD *)v115 + 81LL),
                      (__int64)v99);
              v55 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
              Status = v55;
              if ( v55 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 992525LL);
                ExRaiseStatus(Status);
              }
              if ( (v94[5] & 0x800) != 0 )
              {
                TxfDeleteFile(a1, v94[1], Lcb, v54, (__int64)&v94[5] + 6, 0LL, 0LL);
              }
              else
              {
                v106 = &v143;
                v143.Buffer = (PWCH)&v145;
                v144[1] = (char *)v146 + 8;
                *(_DWORD *)&v143.Length = 1572864;
                LODWORD(v144[0]) = 3407872;
                v95 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL);
                TxfRemoveLink(a1, v94[1], Lcb, (unsigned int)&v143, 0LL);
              }
              v8 = v129;
LABEL_185:
              if ( v94[4] )
              {
                CcUnpinData((PVOID)v94[4]);
                v94[4] = 0LL;
              }
              if ( (v94[5] & 0x1000) != 0 )
              {
                if ( (v94[5] & 0x800) != 0 )
                {
                  v148 = 0;
                  if ( *(_QWORD *)v105 )
                  {
                    v132 = 14;
                    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
                    {
                      if ( (*(_DWORD *)(*v96 + 16) & 0x400) == 0 )
                        v53 = 15;
                      v132 = v53;
                    }
                    if ( (v94[5] & 0x4000) != 0 )
                    {
                      v106 = ShortName;
                      v56 = v103;
                      v95 = *(_BYTE *)(*(_QWORD *)(v103 + 192) + 65LL);
                      TxfRemoveLink(a1, v94[1], v103, (unsigned int)ShortName, 0LL);
                      v57 = v98;
                      v58 = v110;
                    }
                    else
                    {
                      v57 = v98;
                      v58 = v110;
                      if ( *((int *)v98 + 1) < 0 || (v59 = Data, (*(_DWORD *)(v110 + 80) & 0x20000) != 0) )
                        v59 = 0LL;
                      v60 = v53;
                      v56 = v103;
                      TxfDeleteFile(a1, v94[1], v103, v60, (__int64)&v94[5] + 6, (__int64)ShortName, (__int64)v59);
                    }
                  }
                  else
                  {
                    v57 = v98;
                    v58 = v110;
                    if ( *((int *)v98 + 1) < 0 || (v61 = Data, (*(_DWORD *)(v110 + 80) & 0x20000) != 0) )
                      v61 = 0LL;
                    v56 = v103;
                    NtfsRemoveLink(a1, (__int64)ShortName, (__int64)v61);
                    ++WORD2(v94[5]);
                  }
                  if ( (*(_DWORD *)(v8 + 4) & 8) == 0
                    && (*(_DWORD *)(v94[1] + 160) & 0x10000000) == 0
                    && *((int *)v57 + 1) >= 0
                    && (*(_DWORD *)(v58 + 80) & 0x20000) == 0 )
                  {
                    v62 = *(_BYTE *)(*(_QWORD *)(v56 + 192) + 65LL);
                    Data[0] = *(_QWORD *)(v94[1] + 112);
                    KeyByShortName = (v62 & 2) != 0;
                    FsRtlAddToTunnelCache(
                      (TUNNEL *)(v57 + 580),
                      *(_QWORD *)(*(_QWORD *)(v94[3] + 168) + 8LL),
                      ShortName,
                      &ShortName[1],
                      KeyByShortName,
                      0x50u,
                      Data);
                  }
                }
                if ( (v94[5] & 0x100) != 0 )
                {
                  v134 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(v8 + 16), 0x4646744Eu);
                  memmove(v134, *(const void **)(v8 + 24), *(unsigned __int16 *)(v8 + 16));
                  v133[0] = *(_WORD *)(v8 + 16);
                  v133[1] = v133[0];
                  v107 = *(_WORD *)(v8 + 32);
                }
              }
              if ( (v94[5] & 0x4000) == 0 )
                goto LABEL_289;
              v63 = v96;
              NtfsCheckIndexForAddOrDelete(
                a1,
                (_DWORD)Irp,
                *v96,
                (*(_DWORD *)(v94[1] + 160) & 0x10000000) != 0 ? 4 : 2,
                v8);
              if ( (v94[5] & 0x20000) == 0 || (v97 & 4) != 0 )
              {
                if ( (v94[5] & 0x20000) != 0 )
                  goto LABEL_229;
                HIDWORD(v94[6]) = *(_DWORD *)(v94[1] + 160);
                if ( (*(_DWORD *)(*v63 + 160) & 0x180000) == 0x180000
                  || (*(_DWORD *)(v94[1] + 160) & 0x180000) != 0x180000 )
                {
                  goto LABEL_229;
                }
                *(_DWORD *)(v94[1] + 160) &= 0xFFE7FFFF;
              }
              else
              {
                HIDWORD(v94[6]) = *(_DWORD *)(v94[1] + 160);
                v64 = *(_DWORD *)(v94[1] + 160);
                if ( (*(_DWORD *)(*v63 + 160) & 0x180000) == 0x180000 )
                {
                  *(_DWORD *)(v94[1] + 160) = v64 | 0x180000;
                }
                else
                {
                  if ( (v64 & 0x180000) == 0x180000 )
                    *(_DWORD *)(v94[1] + 160) = v64 & 0xFFE7FFFF;
                  v65 = *(_DWORD *)(v94[1] + 160);
                  if ( (v65 & 0x180000) == 0
                    && ((v65 & 0x10000000) != 0 || (*(_DWORD *)(*v63 + 160) & 0x180000) != 0x100000) )
                  {
                    *(_DWORD *)(v94[1] + 160) = v65 | *(_DWORD *)(*v63 + 160) & 0x180000;
                  }
                }
                if ( *(_DWORD *)(v94[1] + 160) == HIDWORD(v94[6]) )
                  goto LABEL_229;
              }
              HIBYTE(v94[5]) = 1;
LABEL_229:
              if ( HIBYTE(v94[5]) )
              {
                v109 = 0x8000;
                *(_DWORD *)(v94[1] + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 992854LL);
                v66 = v122;
                v27 = *(_QWORD *)v104;
              }
              else
              {
                v66 = *(_QWORD *)v105;
              }
              if ( (*(_DWORD *)(v94[1] + 160) & 0x10000000) == 0 )
              {
                v67 = v98;
                if ( *((int *)v98 + 1) >= 0 && (*(_DWORD *)(v110 + 80) & 0x20000) == 0 )
                {
                  if ( v106 == ShortName )
                  {
                    v143 = ShortName[0];
                    *(UNICODE_STRING *)v144 = ShortName[1];
                    v145 = ShortName[2];
                    v146[0] = ShortName[3];
                    v146[1] = ShortName[4];
                    v146[2] = ShortName[5];
                    v146[3] = ShortName[6];
                    v68 = (UNICODE_STRING *)((char *)v146 + 8);
                    v69 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                    if ( v69 != (UNICODE_STRING *)&ShortName[3].Buffer )
                      v68 = v69;
                    v144[1] = v68;
                    v70 = &v145;
                    v71 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                    if ( v71 != &ShortName[2] )
                      v70 = v71;
                    v143.Buffer = (PWCH)v70;
                    v106 = &v143;
                  }
                  else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                  {
                    ExFreePoolWithTag(ShortName[1].Buffer, 0);
                  }
                  ShortName[0].Buffer = (PWCH)&ShortName[2];
                  ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                  *(_DWORD *)&ShortName[1].Length = 3407872;
                  *(_DWORD *)&ShortName[0].Length = 1572864;
                  DataLength = 80;
                  if ( FsRtlFindInTunnelCache(
                         (TUNNEL *)(v67 + 580),
                         *(_QWORD *)(*v63 + 8),
                         &Name,
                         ShortName,
                         &ShortName[1],
                         &DataLength,
                         Data) )
                  {
                    LOBYTE(v94[5]) |= 0x40u;
                    if ( (v94[5] & 1) == 0 )
                    {
                      if ( v148 )
                      {
                        NtfsAcquireExclusiveScbEx(a1, v67[20], 0);
                        LOBYTE(v94[5]) |= 1u;
                      }
                    }
                  }
                }
              }
              if ( v66 )
              {
                v138 = 1572864;
                v139 = &v150;
              }
              NtfsAddLink(
                a1,
                v94[1],
                (__int64)P,
                0LL,
                (__int64)v91,
                0LL,
                (unsigned __int64)&v138 & -(__int64)(v66 != 0),
                (unsigned __int64)ShortName & -(__int64)((v94[5] & 0x40) != 0),
                0LL);
              v72 = v94[5];
              if ( (v94[5] & 0x20) != 0 )
              {
                v73 = BYTE1(v94[5]);
                v22 = 2LL;
                if ( (v94[5] & 0x200) != 0
                  && (v94[5] & 0x400) != 0
                  && (v94[5] & 0x40) != 0
                  && (*(_BYTE *)(*(_QWORD *)(v103 + 192) + 65LL) & 3) != 0
                  && (v93 & 3) == 0
                  && v91[0] == 2
                  && ShortName[0].Length == (_WORD)v117
                  && memcmp(ShortName[0].Buffer, Buf2, ShortName[0].Length) )
                {
                  BYTE1(v94[5]) = v73 & 0xFB;
                }
                v63 = v96;
              }
              if ( v66 )
              {
                v74 = *(_DWORD *)(v8 + 4) & 1;
                if ( v106 )
                {
                  if ( !v74 || (v76 = 1, (*(_DWORD *)(*v63 + 16) & 0x400) != 0) )
                    v76 = 0;
                  TxfAddLinkForRename(
                    a1,
                    v94[3],
                    v27,
                    (_DWORD)P,
                    v95,
                    v91[0],
                    (__int64)v106,
                    (__int64)ShortName,
                    (__int64)&v138,
                    v76,
                    v94[1]);
                }
                else
                {
                  if ( !v74 || (v75 = 1, (*(_DWORD *)(*v63 + 16) & 0x400) != 0) )
                    v75 = 0;
                  LOBYTE(v24) = v91[0];
                  TxfAddHardLink(a1, v27, (_DWORD)P, v24, (__int64)ShortName, (__int64)&v138, v75, v94[1]);
                }
                v72 = v94[5];
              }
              if ( (v72 & 0x40) != 0 )
              {
                NtfsSetTunneledData(a1, v94[1], (__int64)Data);
                *(_DWORD *)(v94[1] + 168) |= 0x40u;
                *(_DWORD *)(v94[1] + 4) |= 0x10u;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 993025LL);
                if ( v91[0] == 2 )
                  memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
                v27 = *(_QWORD *)v104;
              }
              *((_BYTE *)P + 65) = v91[0];
              if ( v94[3] != v27 )
                NtfsUpdateFcb(*v63, 2684354576LL);
              if ( (v94[5] & 0x100) != 0 && !v114 )
              {
                v77 = Name.Length + *(unsigned __int16 *)(v8 + 32);
                v119 = v77;
                if ( v77 > 0xFFFE )
                {
                  v10 = -1073741562;
                  if ( NtfsStatusDebugFlags )
                  {
                    v30 = 993070LL;
                    goto LABEL_357;
                  }
                  goto LABEL_358;
                }
                v113 = v77;
                v78 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v77, 0x4646744Eu);
                v123 = v78;
                memmove(v78, *(const void **)(v8 + 24), *(unsigned __int16 *)(v8 + 32));
                memmove(&v78[*(unsigned __int16 *)(v8 + 32)], Name.Buffer, Name.Length);
                v114 = v78;
                v112 = v77;
              }
              --WORD2(v94[5]);
LABEL_289:
              if ( (*(_DWORD *)(v94[1] + 4) & 0x10) != 0 )
                NtfsUpdateStandardInformation(a1, v94[1], 0LL);
              v24 = 2LL;
              if ( (v94[5] & 0x200) != 0 )
              {
                if ( (v94[5] & 0x2000) != 0 )
                  BYTE1(v94[5]) |= 0x80u;
                else
                  BYTE2(v94[5]) |= 1u;
              }
              if ( (*(_DWORD *)(v94[1] + 160) & 0x10000000) != 0 && (v94[5] & 0x4000) != 0 )
                NtfsUpdateNormalizedName(a1, v27, v111, (_DWORD)P, 1);
              v79 = 0;
              if ( v137 && (*(_DWORD *)(v137 + 4) & 8) != 0 )
              {
                v22 = Name.Length + 2 + (unsigned int)*(unsigned __int16 *)(v27 + 624);
                v119 = v22;
                if ( (unsigned int)v22 > 0xFFFE )
                {
                  v10 = -1073741562;
                  if ( NtfsStatusDebugFlags )
                  {
                    v30 = 993164LL;
                    goto LABEL_357;
                  }
                  goto LABEL_358;
                }
                v112 = v22;
                v113 = v22;
                v80 = v22;
                v81 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v22, 0x4646744Eu);
                v114 = v81;
                v123 = v81;
                memmove(v81, *(const void **)(v27 + 632), *(unsigned __int16 *)(v27 + 624));
                v82 = *(unsigned __int16 *)(v27 + 624);
                v83 = &v81[v82];
                v130 = &v81[v82];
                if ( (_WORD)v82 == 2 )
                {
                  v112 = v80 - 2;
                }
                else
                {
                  *(_WORD *)v83 = 92;
                  v83 += 2;
                  v130 = v83;
                }
                memmove(v83, Name.Buffer, Name.Length);
                v79 = 0;
              }
              v84 = P;
              v85 = *((_BYTE *)P + 65) & 3;
              if ( (v94[5] & 0x20000) != 0 )
              {
                if ( v85 == 2 )
                  v84 = 0LL;
                LOBYTE(v24) = v91[0];
                NtfsMoveLinkToNewDir(
                  a1,
                  (unsigned int)&v112,
                  (unsigned int)&Name,
                  v24,
                  v27,
                  v94[1],
                  v109,
                  v103,
                  v94[5],
                  (__int64)&v117,
                  v93,
                  (__int64)PoolWithTag,
                  (__int64)v84);
                FsRtlCheckOplockEx((POPLOCK)(v27 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
              }
              else
              {
                if ( v85 == 2 )
                  v84 = 0LL;
                NtfsRenameLinkInDir(
                  a1,
                  v94[3],
                  v94[1],
                  v109,
                  v103,
                  (__int64)&Name,
                  v91[0],
                  v94[5],
                  (__int64)&v117,
                  v93,
                  (__int64)PoolWithTag,
                  (__int64)v84);
              }
              LOBYTE(v94[6]) = 1;
              *(_DWORD *)(a1 + 8) |= 0x2000000u;
              FsRtlCheckOplockEx((POPLOCK)(v94[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
              if ( (*(_DWORD *)(v94[1] + 160) & 0x10000000) != 0 && (v94[5] & 0x4000) != 0 )
                NtfsUpdateNormalizedName(a1, v27, v111, (_DWORD)P, 0);
              if ( (v94[5] & 0x1000) != 0 )
                NtfsUpdateFcb(*(_QWORD *)(v94[3] + 168), 2684354576LL);
              _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x200000u);
              v22 = v94[1];
              if ( (*(_DWORD *)(v94[1] + 160) & 0x10000000) == 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x400000u);
                v22 = v94[1];
              }
              v86 = BYTE1(v94[5]);
              if ( (v94[5] & 0x100) == 0 )
                goto LABEL_354;
              v120 = 0;
              if ( v125
                && (v94[5] & 0x2000) != 0
                && ((v94[5] & 0x80000) == 0 && (v94[5] & 0x400) == 0
                 || (v94[5] & 0x4000) != 0 && (v94[5] & 0x1000) != 0 && (v94[5] & 0x200000) == 0) )
              {
                v87 = v96;
                v88 = (int)v98;
                NtfsReportDirNotify(
                  a1,
                  v104[0],
                  (_DWORD)v98,
                  (unsigned int)v124,
                  v124[0] - (unsigned __int16)v117,
                  0LL,
                  ((*(_DWORD *)(v94[2] + 160) & 0x10000000) != 0) + 1,
                  2,
                  *v96,
                  v94[2]);
                v86 = BYTE1(v94[5]);
                v22 = v94[1];
              }
              else
              {
                v87 = v96;
                v88 = (int)v98;
              }
              if ( (v86 & 0x10) != 0 )
              {
                if ( (v94[5] & 0x20000) != 0 || (v89 = 4, (v86 & 0x40) == 0) )
                  v89 = 2;
                NtfsReportDirNotify(
                  a1,
                  v94[3],
                  v88,
                  (unsigned int)v133,
                  v107,
                  0LL,
                  ((*(_DWORD *)(v22 + 160) & 0x10000000) != 0) + 1,
                  v89,
                  *(_QWORD *)(v94[3] + 168),
                  v22);
                v86 = BYTE1(v94[5]);
                v22 = v94[1];
              }
              if ( (v94[5] & 0x20) == 0
                || (v94[5] & 0x80000) != 0 && (v86 & 4) == 0
                || (v86 & 0x20) != 0 && ((v86 & 4) == 0 || (v86 & 0x40) != 0 && (v86 & 0x10) != 0) )
              {
                v79 = ((*(_DWORD *)(v22 + 160) & 0x10000000) != 0) + 1;
                v97 = (2 * (~BYTE2(v94[5]) & 2)) | 1;
              }
              else
              {
                if ( (v86 & 0x20) == 0 )
                  goto LABEL_348;
                v24 = 2LL;
                if ( (v86 & 2) != 0 )
                  goto LABEL_348;
                v79 = 508;
                v97 = 3;
              }
              v120 = v79;
LABEL_348:
              if ( v79 )
              {
                NtfsReportDirNotify(a1, v104[0], v88, (unsigned int)&v112, v112 - Name.Length, 0LL, v79, v97, *v87, v22);
                v22 = v94[1];
              }
              if ( HIBYTE(v94[5]) && ((v79 & 4) == 0 || v97 != 3) )
              {
                NtfsReportDirNotify(a1, v104[0], v88, (unsigned int)&v112, v112 - Name.Length, 0LL, 4, 3, *v87, v22);
                v22 = v94[1];
              }
LABEL_354:
              *(_WORD *)(v22 + 174) -= WORD2(v94[5]);
              *(_WORD *)(v94[1] + 172) -= WORD2(v94[5]);
              v10 = Status;
              goto LABEL_359;
            }
            NtfsRemoveLink(a1, 0LL, 0LL);
            ++WORD2(v94[5]);
LABEL_184:
            v53 = 14;
            goto LABEL_185;
          }
          v10 = NtfsRemoveSupersededTarget(
                  a1,
                  *(__int64 *)v105,
                  v27,
                  *(_QWORD **)v115,
                  (__int64)v49,
                  v94[1],
                  Irp,
                  a6,
                  v126 != 0,
                  (__int64)&v117,
                  (__int64)v94);
          Status = v10;
          if ( !v10 )
            goto LABEL_184;
        }
LABEL_359:
        NtfsRenameCleanup(v94, v22, v23, v24);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v123 )
          ExFreePoolWithTag(v123, 0);
        if ( v125 )
          ExFreePoolWithTag(v125, 0);
        if ( v134 )
          ExFreePoolWithTag(v134, 0);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
          ExFreePoolWithTag(ShortName[1].Buffer, 0);
        if ( v106 == &v143 && v144[1] != (char *)v146 + 8 )
          ExFreePoolWithTag(v144[1], 0);
        if ( SLOBYTE(v94[5]) < 0 )
        {
          v90 = v98;
          ExAcquirePushLockSharedEx(v98 + 80, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v94[2] + 28));
          ExReleasePushLockEx(v90 + 80, 0LL);
          v10 = Status;
        }
        if ( HIBYTE(v94[5]) && !LOBYTE(v94[6]) )
          *(_DWORD *)(v94[1] + 160) = HIDWORD(v94[6]);
        if ( v10 != 259 && (v94[5] & 8) != 0 )
          NtfsTeardownStructures(a1, v94[2], 0, 0, 0LL);
        return v10;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 991566LL);
  return 3221225485LL;
}
