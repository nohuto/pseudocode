/*
 * XREFs of NtfsSetRenameInfo @ 0x1C014364C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028F80 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled @ 0x1C0033890 (Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C00338F8 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0033948 (NtfsReleaseStorageReserveTable.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2D78 (NtfsRemoveSupersededTarget.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     TxfGetCurrentFileInfo @ 0x1C00D6010 (TxfGetCurrentFileInfo.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F72F8 (NtfsChangeStorageReserveId.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0130F18 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0131834 (NtfsRenameLinkInDir.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C01462C4 (NtfsRenameCleanup.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C014641C (NtfsCheckIndexForAddOrDelete.c)
 *     TxfCheckTargetForRename @ 0x1C0146614 (TxfCheckTargetForRename.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01468FC (NtfsIsFileNameValid.c)
 *     NtfsFindTargetElements @ 0x1C01469C8 (NtfsFindTargetElements.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsLookupPrimaryLink @ 0x1C0159684 (NtfsLookupPrimaryLink.c)
 *     NtfsSetTunneledData @ 0x1C015D350 (NtfsSetTunneledData.c)
 *     NtfsCheckLinkForRename @ 0x1C015DEA8 (NtfsCheckLinkForRename.c)
 *     TxfAddLinkForRename @ 0x1C0162798 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C0165798 (TxfSearchNoRenameList.c)
 *     TxfRemoveLink @ 0x1C0165D24 (TxfRemoveLink.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIfScbChild @ 0x1C020EC10 (NtfsCheckIfScbChild.c)
 *     NtfsHasSubdirectory @ 0x1C020FB38 (NtfsHasSubdirectory.c)
 *     NtfsProcessTreeForRename @ 0x1C020FCDC (NtfsProcessTreeForRename.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C02580B4 (TxfAddHardLink.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C026252C (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  NTSTATUS v8; // edi
  __int64 v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  int *v12; // rcx
  int v13; // r12d
  char v15; // dl
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  CLFS_LSN *v22; // rax
  CLFS_LSN v23; // rdx
  __int64 *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rdx
  bool v30; // zf
  __int64 v31; // rbx
  __int64 v32; // rbx
  __int64 v33; // r8
  ULONG CurrentFileInfo; // eax
  __int64 v35; // rcx
  char v36; // al
  char v37; // cl
  __int64 v38; // rdx
  int v39; // eax
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // rdx
  int v43; // ecx
  __int64 v44; // rdx
  char v45; // al
  __int64 v46; // rbx
  int v47; // eax
  BOOL v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  __int64 v55; // rdx
  int v56; // eax
  int v57; // ebx
  int v58; // ebx
  __int64 v59; // rcx
  int v60; // ebx
  int v61; // ebx
  unsigned __int8 *v62; // rbx
  __int64 v63; // rcx
  __int64 v64; // r13
  unsigned int v65; // edx
  char *v66; // rbx
  char *v67; // rbx
  char *v68; // rcx
  int v69; // eax
  _QWORD *Lcb; // r13
  int v71; // eax
  __int64 *v72; // rax
  __int64 *v73; // rax
  __int64 v74; // rbx
  int v75; // r8d
  char v76; // cl
  int v77; // r8d
  int v78; // r8d
  int v79; // r8d
  __int64 v80; // r12
  __int64 v81; // rbx
  __m128i *v82; // rdx
  __m128i *v83; // xmm1_8
  __m128i *v84; // rdx
  __m128i *v85; // xmm0_8
  __int64 v86; // rdx
  int v87; // eax
  char v88; // cl
  __int64 v89; // r8
  int v90; // r9d
  char v91; // r12
  char v92; // bl
  __int64 v93; // rbx
  int v94; // ecx
  BOOL v95; // ecx
  BOOL v96; // ecx
  int v97; // eax
  unsigned int v98; // r12d
  char *v99; // rbx
  unsigned int v100; // edx
  __int16 v101; // r12
  char *v102; // rbx
  __int64 v103; // rcx
  char *v104; // rax
  PVOID v105; // rcx
  char v106; // al
  int v107; // ebx
  __int64 v108; // r8
  __int64 v109; // rcx
  char v110; // al
  int v111; // r12d
  int v112; // r9d
  __int64 v113; // rbx
  char v114[4]; // [rsp+D8h] [rbp-398h] BYREF
  NTSTATUS Status; // [rsp+DCh] [rbp-394h]
  int v116; // [rsp+E0h] [rbp-390h]
  char v117; // [rsp+E4h] [rbp-38Ch]
  char v118; // [rsp+E5h] [rbp-38Bh]
  __int64 v119[2]; // [rsp+E8h] [rbp-388h] BYREF
  __int128 v120; // [rsp+F8h] [rbp-378h]
  PVOID Bcb[2]; // [rsp+108h] [rbp-368h] BYREF
  __int64 v122; // [rsp+118h] [rbp-358h]
  __int64 v123; // [rsp+120h] [rbp-350h]
  __int64 v124; // [rsp+128h] [rbp-348h] BYREF
  _QWORD *v125; // [rsp+130h] [rbp-340h]
  char v126[4]; // [rsp+138h] [rbp-338h] BYREF
  int v127[3]; // [rsp+13Ch] [rbp-334h] BYREF
  int v128[2]; // [rsp+148h] [rbp-328h]
  PVOID P; // [rsp+150h] [rbp-320h] BYREF
  void *Buf1[2]; // [rsp+158h] [rbp-318h] BYREF
  unsigned __int16 v131; // [rsp+168h] [rbp-308h]
  PIRP Irp; // [rsp+170h] [rbp-300h]
  __int64 v133; // [rsp+178h] [rbp-2F8h] BYREF
  __int64 v134; // [rsp+180h] [rbp-2F0h]
  __m128i *v135; // [rsp+188h] [rbp-2E8h]
  int v136; // [rsp+194h] [rbp-2DCh] BYREF
  BOOL v137; // [rsp+198h] [rbp-2D8h]
  int v138; // [rsp+19Ch] [rbp-2D4h]
  __m128i v139; // [rsp+1A0h] [rbp-2D0h] BYREF
  int v140; // [rsp+1B0h] [rbp-2C0h] BYREF
  unsigned int v141; // [rsp+1B4h] [rbp-2BCh]
  int v142; // [rsp+1B8h] [rbp-2B8h]
  int v143; // [rsp+1BCh] [rbp-2B4h]
  __int64 v144; // [rsp+1C0h] [rbp-2B0h]
  __int64 v145; // [rsp+1C8h] [rbp-2A8h]
  PVOID PoolWithTag; // [rsp+1D0h] [rbp-2A0h]
  void *Buf2[2]; // [rsp+1D8h] [rbp-298h] BYREF
  PVOID v148[2]; // [rsp+1E8h] [rbp-288h] BYREF
  PVOID v149; // [rsp+1F8h] [rbp-278h]
  int v150; // [rsp+200h] [rbp-270h]
  CLFS_LSN plsn; // [rsp+208h] [rbp-268h] BYREF
  __int64 v152; // [rsp+210h] [rbp-260h]
  __int64 v153; // [rsp+218h] [rbp-258h] BYREF
  char *v154; // [rsp+220h] [rbp-250h]
  int v155; // [rsp+228h] [rbp-248h]
  PVOID v156[2]; // [rsp+230h] [rbp-240h] BYREF
  int v157; // [rsp+240h] [rbp-230h]
  __int128 v158; // [rsp+248h] [rbp-228h] BYREF
  __int64 v159; // [rsp+258h] [rbp-218h]
  void *Src[5]; // [rsp+260h] [rbp-210h] BYREF
  _QWORD v161[12]; // [rsp+288h] [rbp-1E8h] BYREF
  __m128i v162[7]; // [rsp+2E8h] [rbp-188h] BYREF
  _OWORD v163[7]; // [rsp+358h] [rbp-118h] BYREF
  __int64 v164[10]; // [rsp+3C8h] [rbp-A8h] BYREF
  char v165; // [rsp+418h] [rbp-58h] BYREF

  v125 = a4;
  Irp = a3;
  v145 = a2;
  Src[1] = (void *)a1;
  Src[2] = a4;
  v134 = a5;
  v123 = a6;
  v8 = 0;
  Status = 0;
  v9 = *((_QWORD *)a3 + 23);
  *(_QWORD *)&v127[1] = *(_QWORD *)(a6 + 72);
  v10 = 0LL;
  v124 = 0LL;
  v153 = 0LL;
  v138 = 0;
  *(_OWORD *)Buf1 = 0LL;
  v139 = 0LL;
  v149 = 0LL;
  v114[0] = 0;
  P = 0LL;
  LOWORD(v127[0]) = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v148 = 0LL;
  v117 = 10;
  *(_OWORD *)v156 = 0LL;
  v131 = 0;
  v133 = 0LL;
  v158 = 0LL;
  memset(v162, 0, sizeof(v162));
  memset(v164, 0, sizeof(v164));
  v140 = 0;
  memset(v163, 0, sizeof(v163));
  v135 = 0LL;
  v118 = 0;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v116 = 0;
  v11 = *(_QWORD *)(a1 + 104);
  v12 = *(int **)(v11 + 24);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOWORD(v13) = **(_BYTE **)(v11 + 24) != 0;
    v137 = **(_BYTE **)(v11 + 24) != 0;
  }
  else
  {
    v13 = *v12;
    v137 = v13;
    if ( (v13 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 992584LL);
      return 3221225659LL;
    }
  }
  v150 = v13 & 2;
  if ( (v13 & 2) != 0 && !a4[25] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 992594LL);
    return 3221226140LL;
  }
  v119[1] = 0LL;
  v120 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v122 = 0LL;
  v119[0] = a1;
  v15 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 9)) | 0x58;
  BYTE1(Bcb[1]) = v15;
  v16 = *(_QWORD *)(v134 + 168);
  v119[1] = v16;
  v17 = *(_QWORD *)(v9 + 24);
  if ( !v17 && (unsigned int)v12[4] >= 2 && *((_WORD *)v12 + 10) == 58 )
  {
    Buf1[1] = v12 + 5;
    LOWORD(Buf1[0]) = *((_WORD *)v12 + 8);
    WORD1(Buf1[0]) = Buf1[0];
    return NtfsStreamRename(a1, a6, v13 & 1, (__int64)Buf1);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 )
  {
    v18 = *(_QWORD *)&v127[1];
    if ( *(_QWORD *)&v127[1] )
    {
      if ( (*(_DWORD *)(v16 + 4) & 0x100) == 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)&v127[1] + 4LL) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 48LL) + 4LL) & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 992658LL;
            goto LABEL_25;
          }
          return (unsigned int)-1073741790;
        }
        if ( *(int *)(v16 + 176) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v19 = 992666LL;
LABEL_25:
            v8 = -1073741790;
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v19);
            return (unsigned int)v8;
          }
          return (unsigned int)-1073741790;
        }
        if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
          return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(a6 + 100);
        *((_QWORD *)&v120 + 1) = *(_QWORD *)(v18 + 24);
        v162[0].m128i_i64[1] = (__int64)v162[2].m128i_i64;
        v162[1].m128i_i64[1] = (__int64)&v162[3].m128i_i64[1];
        v162[0].m128i_i32[0] = 1572864;
        v162[1].m128i_i32[0] = 3407872;
        *(_QWORD *)v128 = *(_QWORD *)(a1 + 392);
        v152 = *(_QWORD *)v128;
        if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
          BYTE1(Bcb[1]) = v15 | 1;
        v148[1] = 0LL;
        v156[1] = 0LL;
        if ( (*(_DWORD *)(v16 + 176) & 0x10000000) != 0 )
        {
          v20 = *(_QWORD *)(v16 + 320);
          if ( v20 )
          {
            v21 = *(_DWORD *)(v20 + 128);
            if ( v21 )
            {
              if ( !*(_QWORD *)v128 || v21 != 1 || !(unsigned __int8)TxfSearchNoRenameList(*(_QWORD *)v128) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3222863927LL, 992730LL);
                ExRaiseStatus(-1072103369);
              }
            }
          }
          v8 = NtfsProcessTreeForRename((PVOID)a1, Irp, (__int64)&plsn);
          Status = v8;
          if ( v8 )
            goto LABEL_406;
          if ( *(_QWORD *)v128 )
          {
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v128 + 16LL), 0x10000u);
            v8 = Status;
            *(_QWORD *)v128 = v152;
          }
          if ( !ClfsLsnNull(&plsn) )
          {
            v22 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
            v22[2].offset.idxRecord |= 0x8000u;
            v22[5] = plsn;
            v23 = *(CLFS_LSN *)(v119[1] + 312);
            v22[4] = v23;
            _InterlockedAdd((volatile signed __int32 *)(v23.ullOffset + 64), 1u);
            _InterlockedAdd((volatile signed __int32 *)(v22[4].ullOffset + 48), 1u);
            ExRaiseStatus(-1073741608);
          }
        }
        NtfsFindTargetElements(
          a1,
          v17,
          DWORD2(v120),
          (unsigned int)&v124,
          (__int64)&v153,
          (__int64)&v139,
          (__int64)Buf1);
        if ( LOWORD(Buf1[0]) > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(Buf1, 0LL) )
        {
          v8 = -1073741773;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992816LL;
            goto LABEL_404;
          }
          goto LABEL_405;
        }
        v10 = v124;
        v24 = (__int64 *)(v124 + 168);
        v144 = v124 + 168;
        v25 = *(_QWORD *)(v124 + 168);
        if ( (*(_DWORD *)(v25 + 4) & 0x100) != 0 && v124 != v125[4] )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992827LL;
LABEL_404:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v26);
            goto LABEL_405;
          }
          goto LABEL_405;
        }
        if ( *(int *)(v25 + 176) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
        {
          v27 = *(_QWORD *)v128;
        }
        else
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v25 + 312) + 132LL), 4, 4)
            || (int)TxfConvertMungedNameToTxfFileId(0LL, Buf1, 0LL) < 0 )
          {
            v8 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 992851LL);
            Status = -1073741790;
            v10 = v124;
            goto LABEL_406;
          }
          v8 = Status;
          v10 = v124;
          v27 = v152;
          *(_QWORD *)v128 = v152;
        }
        if ( v10 == v134 )
        {
          v8 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            v26 = 992862LL;
            goto LABEL_404;
          }
LABEL_405:
          Status = v8;
          v10 = v124;
          goto LABEL_406;
        }
        v28 = *((_QWORD *)&v120 + 1);
        if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL) + 112LL) )
        {
          NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL), 1u);
          LOBYTE(Bcb[1]) |= 2u;
          v28 = *((_QWORD *)&v120 + 1);
        }
        NtfsAcquireExclusiveScbEx(a1, v28, 0);
        if ( ((__int64)Bcb[1] & 2) == 0 )
        {
          v29 = *(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL);
          if ( *(_QWORD *)(v29 + 112) )
          {
            NtfsReleaseFcbEx(a1, v29, 0);
            NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL), 1u);
            LOBYTE(Bcb[1]) |= 2u;
            NtfsAcquireExclusiveScbEx(a1, *((__int64 *)&v120 + 1), 0);
          }
        }
        if ( !*(_WORD *)(*((_QWORD *)&v120 + 1) + 624LL) )
          NtfsBuildNormalizedNameWithTxfIsolation(
            a1,
            *(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL),
            *((__int64 *)&v120 + 1),
            0,
            0LL,
            0LL,
            (_OWORD *)(*((_QWORD *)&v120 + 1) + 624LL));
        v30 = v27 == 0;
        v31 = *(_QWORD *)&v127[1];
        if ( !v30 && (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, *(_QWORD *)&v127[1]);
          Status = v8;
          if ( v8 )
            goto LABEL_406;
        }
        if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 && !*(_WORD *)(v134 + 624) )
          NtfsUpdateNormalizedName(a1, *((__int64 *)&v120 + 1), v134, 0LL, 0);
        if ( v10 == *((_QWORD *)&v120 + 1) )
        {
          if ( LOWORD(Buf1[0]) == *(_WORD *)(v31 + 72) && !memcmp(Buf1[1], *(const void **)(v31 + 80), LOWORD(Buf1[0])) )
            goto LABEL_406;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveScbEx(a1, v10, 0);
          }
          else
          {
            if ( !NtfsAcquireExclusiveFcb(a1, *v24, v10, 66) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992975LL);
            }
            if ( (*(_DWORD *)(v10 + 184) & 0x200) != 0 )
              NtfsSnapshotScb(a1, v10);
          }
          if ( (*(_DWORD *)(*v24 + 176) & 0x400) != 0 )
          {
            CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v24, 0, 0, 0LL);
            if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
            {
              v8 = -1073741183;
              if ( NtfsStatusDebugFlags )
              {
                v26 = 993013LL;
                goto LABEL_404;
              }
              goto LABEL_405;
            }
          }
          if ( !*(_WORD *)(*v24 + 188) )
          {
            v8 = -1073741738;
            if ( NtfsStatusDebugFlags )
            {
              v26 = 993026LL;
              goto LABEL_404;
            }
            goto LABEL_405;
          }
          BYTE2(Bcb[1]) |= 2u;
          if ( !*(_WORD *)(v10 + 624) )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0
              && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
              && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v125 + 271)) )
            {
              *(_DWORD *)(a1 + 8) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993051LL);
            }
            NtfsBuildNormalizedNameWithTxfIsolation(a1, *v24, v10, 0, 0LL, 0LL, (_OWORD *)(v10 + 624));
          }
          v35 = *(unsigned int *)(v153 + 4);
          if ( (v35 & 8) != 0 && (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
            {
              if ( (unsigned __int8)NtfsCheckIfScbChild(v35, v134, v10, 0LL) )
              {
                v8 = -1073741790;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 993098LL;
                  goto LABEL_404;
                }
                goto LABEL_405;
              }
            }
            else if ( (unsigned __int8)NtfsHasSubdirectory(v35, v134, v33, 0LL) )
            {
              v8 = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                v26 = 993090LL;
                goto LABEL_404;
              }
              goto LABEL_405;
            }
          }
        }
        v32 = v123;
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL) & 3) != 0 && (*(_DWORD *)(v123 + 4) & 1) != 0 )
          BYTE2(Bcb[1]) |= 4u;
        v36 = NtfsLookupEntry(a1, v10, (__int64)&P, (__int64)v127, 0LL, (__int64)&v133, (__int64)Bcb, 0LL);
        v37 = (LOBYTE(Bcb[1]) ^ (32 * v36)) & 0x20 ^ LOBYTE(Bcb[1]);
        LOBYTE(Bcb[1]) = v37;
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          NtfsReleaseSharedResources(a1);
          NtfsReleaseExclusiveScbIfOwned(a1, v125[6]);
          v37 = (char)Bcb[1];
        }
        if ( *(_QWORD *)v128 )
        {
          v38 = *v24;
          if ( *(_QWORD *)(v119[1] + 312) != *(_QWORD *)(*v24 + 312) )
          {
            if ( (v37 & 0x20) == 0
              || ((v136 = (int)Bcb[1],
                   BYTE1(v136) = BYTE1(Bcb[1]) | 0x20,
                   v159 = v133 + 16,
                   v39 = *(_DWORD *)(v32 + 4),
                   (v39 & 1) == 0)
               || (v39 & 0x4000000) == 0 && (*(_DWORD *)(v38 + 16) & 0x400) != 0
                ? (v40 = 0)
                : (v40 = 1),
                  (NtfsCheckLinkForRename(
                     v119[1],
                     v127[1],
                     v133 + 16,
                     *(_QWORD *)v133,
                     (__int64)Buf1,
                     v40,
                     (__int64)&v136),
                   (v136 & 0x2000) == 0)
               || (v136 & 0x200) != 0
               || (v13 & 1) != 0) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 993266LL);
              NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 993266LL);
            }
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993254LL;
            goto LABEL_125;
          }
        }
        v8 = TxfCheckTargetForRename(a1, Buf1, v10);
        Status = v8;
        if ( v8 )
          goto LABEL_406;
        if ( *(_QWORD *)v128 )
        {
          v42 = *v24;
          v43 = *(_DWORD *)(*v24 + 8);
          if ( v43 != 5 && *(_DWORD *)(*(_QWORD *)(v42 + 312) + 88LL) != v43 )
          {
            v44 = *(_QWORD *)(v42 + 320);
            if ( !v44
              || *(_QWORD *)(v44 + 24) != *(_QWORD *)v128 && !(unsigned __int8)TxfSearchNoRenameList(*(_QWORD *)v128) )
            {
              TxfPrepareFileForTxfLogging(
                a1,
                *(_QWORD *)(a1 + 392),
                *v24,
                0,
                0LL,
                0,
                1,
                (*(_DWORD *)(a1 + 8) & 0x100) == 0);
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
              LOWORD(v127[0]) = 0;
              v133 = 0LL;
              if ( Bcb[0] )
              {
                CcUnpinData(Bcb[0]);
                Bcb[0] = 0LL;
              }
              v45 = NtfsLookupEntry(a1, v10, (__int64)&P, (__int64)v127, 0LL, (__int64)&v133, (__int64)Bcb, 0LL);
              LOBYTE(Bcb[1]) ^= (LOBYTE(Bcb[1]) ^ (32 * v45)) & 0x20;
              if ( *(_DWORD *)(a1 + 20) )
              {
                NtfsCheckpointCurrentTransaction(a1);
                NtfsReleaseSharedResources(a1);
                NtfsReleaseExclusiveScbIfOwned(a1, v125[6]);
              }
            }
          }
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 )
        {
          BYTE1(Bcb[1]) |= 0x20u;
          v46 = v133 + 16;
          v159 = v133 + 16;
          v47 = *(_DWORD *)(v123 + 4);
          v48 = (v47 & 1) != 0 && ((v47 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
          NtfsCheckLinkForRename(v119[1], v127[1], v133 + 16, *(_QWORD *)v133, (__int64)Buf1, v48, (__int64)&Bcb[1]);
          v114[0] = *(_BYTE *)(v46 + 65);
          v117 = v114[0];
          v49 = 2LL;
          if ( (BYTE1(Bcb[1]) & 0x20) != 0 && (BYTE1(Bcb[1]) & 2) == 0 && (v13 & 1) == 0 )
          {
            v8 = -1073741771;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993429LL;
LABEL_125:
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, v41);
LABEL_126:
            Status = v8;
            v10 = v124;
LABEL_406:
            NtfsRenameCleanup(v119);
            if ( PoolWithTag )
              ExFreePoolWithTag(PoolWithTag, 0);
            if ( v149 )
              ExFreePoolWithTag(v149, 0);
            if ( v148[1] )
              ExFreePoolWithTag(v148[1], 0);
            if ( v156[1] )
              ExFreePoolWithTag(v156[1], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( (unsigned __int64 *)v162[1].m128i_i64[1] != &v162[3].m128i_u64[1] )
              ExFreePoolWithTag((PVOID)v162[1].m128i_i64[1], 0);
            if ( v135 == (__m128i *)v163 && *((_OWORD **)&v163[1] + 1) != (_OWORD *)((char *)&v163[3] + 8) )
              ExFreePoolWithTag(*((PVOID *)&v163[1] + 1), 0);
            if ( SLOBYTE(Bcb[1]) < 0 )
            {
              v113 = (__int64)v125;
              ExAcquirePushLockSharedEx(v125 + 82, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v120 + 28));
              ExReleasePushLockEx(v113 + 656, 0LL);
              v8 = Status;
              v10 = v124;
            }
            if ( HIBYTE(Bcb[1]) && !(_BYTE)v122 )
              *(_DWORD *)(v119[1] + 176) = HIDWORD(v122);
            if ( v8 != 259 && ((__int64)Bcb[1] & 8) != 0 )
              NtfsTeardownStructures(a1, v120, 0LL, 0, 0LL);
            if ( (BYTE3(Bcb[1]) & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
            {
              *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 168) + 36LL);
              *(_DWORD *)(a1 + 364) = v116;
              *(_DWORD *)(a1 + 8) |= 4u;
            }
            return (unsigned int)v8;
          }
          v32 = v123;
        }
        else
        {
          v49 = 2LL;
        }
        if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
          NtfsCheckIndexForAddOrDelete(
            a1,
            (_DWORD)Irp,
            *v24,
            (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 ? 4 : 2,
            v32);
        if ( (BYTE2(Bcb[1]) & 2) != 0 )
        {
          v49 = *v24;
          if ( *(_BYTE *)(*v24 + 36) != *(_BYTE *)(v119[1] + 36) && (v13 & 8) == 0 )
          {
            if ( (unsigned int)Feature_Servicing_storagereserve_dcr_31607580__private_IsEnabled() )
            {
              NtfsAcquireExclusiveStorageReserveTable(0LL, (__int64)v125, 1u);
              LOBYTE(v50) = BYTE2(Bcb[1]) | 0x40;
              BYTE2(Bcb[1]) |= 0x40u;
              v51 = *(unsigned __int8 *)(v119[1] + 36);
              if ( !(_BYTE)v51
                || (v52 = v125[v51 + 1243]) == 0
                || (v53 = *(_DWORD *)(v52 + 4), (v53 & 4) == 0) && ((v53 & 0x10) == 0 || *(_WORD *)(v119[1] + 188) == 1) )
              {
                v54 = *(unsigned __int8 *)(*v24 + 36);
                if ( !(_BYTE)v54
                  || (v55 = v125[v54 + 1243]) == 0
                  || (v56 = *(_DWORD *)(v55 + 4), (v56 & 8) == 0)
                  && ((v56 & 0x20) == 0 || *(_WORD *)(v119[1] + 188) == 1) )
                {
                  LOBYTE(v50) = v50 | 0x80;
                  BYTE2(Bcb[1]) = v50;
                  v57 = v116;
                  if ( (v13 & 0x10) != 0 )
                    v57 = 1;
                  v116 = v57;
                  if ( (v13 & 0x20) != 0 )
                    v116 |= 2u;
                  if ( (v13 & 0x80u) != 0 )
                    v116 |= 4u;
                  if ( (v13 & 0x100) != 0 )
                    v116 |= 8u;
                  if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 )
                  {
                    if ( !*(_BYTE *)(*v24 + 36) )
                    {
                      v58 = v116;
                      v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v119[1], v123, 0, v116);
                      Status = v8;
                      if ( !v8 )
                      {
                        NtfsReleaseStorageReserveTable(v59, (__int64)v125);
                        BYTE2(Bcb[1]) &= ~0x40u;
                        NtfsCheckpointCurrentTransaction(a1);
                        *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*v24 + 36);
                        *(_DWORD *)(a1 + 364) = v58;
                        *(_DWORD *)(a1 + 8) |= 4u;
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993562LL);
                      }
                      goto LABEL_406;
                    }
                    BYTE3(Bcb[1]) |= 1u;
                  }
                }
              }
              NtfsReleaseStorageReserveTable(v50, (__int64)v125);
              BYTE2(Bcb[1]) &= ~0x40u;
            }
            else
            {
              BYTE2(Bcb[1]) |= 0x80u;
              v60 = v116;
              if ( (v13 & 0x10) != 0 )
                v60 = 1;
              v116 = v60;
              if ( (v13 & 0x20) != 0 )
                v116 |= 2u;
              if ( (v13 & 0x80u) != 0 )
                v116 |= 4u;
              if ( (v13 & 0x100) != 0 )
                v116 |= 8u;
              v49 = v119[1];
              if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 )
              {
                if ( !*(_BYTE *)(*v24 + 36) )
                {
                  v61 = v116;
                  v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v119[1], v123, 0, v116);
                  Status = v8;
                  if ( !v8 )
                  {
                    NtfsCheckpointCurrentTransaction(a1);
                    *(_DWORD *)(a1 + 360) = *(unsigned __int8 *)(*v24 + 36);
                    *(_DWORD *)(a1 + 364) = v61;
                    *(_DWORD *)(a1 + 8) |= 4u;
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993658LL);
                  }
                  goto LABEL_406;
                }
                BYTE3(Bcb[1]) |= 1u;
              }
            }
          }
        }
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL) & 3) == 2 )
        {
          memset(v161, 0, 0x58uLL);
          Src[0] = 0LL;
          NtfsLookupPrimaryLink(a1, v119[1], v161, Src);
          v62 = (unsigned __int8 *)Src[0];
          PoolWithTag = ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x10),
                          2LL * *((unsigned __int8 *)Src[0] + 64) + 66,
                          0x4646744Eu);
          memmove(PoolWithTag, v62, 2LL * v62[64] + 66);
          NtfsCleanupAttributeContext(v63, v161);
        }
        if ( ((__int64)Bcb[1] & 0x20) != 0 && (BYTE1(Bcb[1]) & 0x20) != 0 )
        {
          v64 = v133 + 16;
          v159 = v133 + 16;
          v65 = *(unsigned __int16 *)(v10 + 624) + 2 * (*(unsigned __int8 *)(v133 + 80) + 1);
          v141 = v65;
          if ( v65 > 0xFFFE )
          {
            v8 = -1073741562;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_126;
            v41 = 993759LL;
            goto LABEL_125;
          }
          WORD1(v148[0]) = v65;
          v66 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v65, 0x4646744Eu);
          v148[1] = v66;
          memmove(v66, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
          v67 = &v66[*(unsigned __int16 *)(v10 + 624)];
          v154 = v67;
          v68 = v67;
          if ( v10 != v125[4] )
          {
            *(_WORD *)v67 = 92;
            v68 = v67 + 2;
            v67 = v68;
            v154 = v68;
          }
          memmove(v68, (const void *)(v64 + 66), 2LL * *(unsigned __int8 *)(v64 + 64));
          Buf2[1] = v67;
          LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v64 + 64);
          WORD1(Buf2[0]) = Buf2[0];
          LOWORD(v148[0]) = LOWORD(Buf2[0]) + (_WORD)v67 - LOWORD(v148[1]);
          if ( (BYTE1(Bcb[1]) & 2) != 0 )
          {
            *(_QWORD *)&v120 = v119[1];
            if ( *(_QWORD *)v128 )
            {
              v126[0] = 1;
              v157 = 14;
              v69 = *(_DWORD *)(v123 + 4);
              if ( (v69 & 1) != 0 && ((v69 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)v144 + 16LL) & 0x400) == 0) )
                v157 = 15;
              Lcb = NtfsCreateLcb(a1, v10, v119[1], (const void **)Buf2, *(_BYTE *)(v64 + 65), (__int64)v126);
              Src[3] = Lcb;
              v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
              Status = v8;
              if ( v8 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)Status < 0xFFFFFFED
                  && Status != -1073741802
                  && (unsigned int)(Status + 2147483643) > 1
                  && Status != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 993871LL);
                }
                ExRaiseStatus(Status);
              }
              if ( (BYTE1(Bcb[1]) & 8) != 0 )
              {
                TxfDeleteFile(a1, (__int64)&Bcb[1] + 6, 0LL, 0LL);
              }
              else
              {
                v135 = (__m128i *)v163;
                *((_QWORD *)&v163[0] + 1) = &v163[2];
                *((_QWORD *)&v163[1] + 1) = (char *)&v163[3] + 8;
                LODWORD(v163[0]) = 1572864;
                LODWORD(v163[1]) = 3407872;
                v118 = *(_BYTE *)(Lcb[24] + 65LL);
                TxfRemoveLink(a1, 0LL);
              }
              v24 = (__int64 *)v144;
              LOBYTE(v13) = v137;
            }
            else
            {
              NtfsRemoveLink(a1, 0LL, 0LL);
              ++WORD2(Bcb[1]);
              v24 = (__int64 *)v144;
            }
          }
          else
          {
            v8 = NtfsRemoveSupersededTarget(
                   a1,
                   *(__int64 *)v128,
                   v10,
                   (_QWORD *)v133,
                   v64,
                   v119[1],
                   Irp,
                   v123,
                   v150 != 0,
                   (v13 & 0x40) != 0,
                   (__int64)Buf2,
                   (__int64)v119);
            Status = v8;
            if ( v8 )
              goto LABEL_406;
            v24 = (__int64 *)v144;
          }
        }
        if ( Bcb[0] )
        {
          CcUnpinData(Bcb[0]);
          Bcb[0] = 0LL;
        }
        if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
        {
          if ( (BYTE1(Bcb[1]) & 8) != 0 )
          {
            LOBYTE(v164[9]) = 0;
            if ( *(_QWORD *)v128 )
            {
              v155 = 14;
              v71 = *(_DWORD *)(v123 + 4);
              if ( (v71 & 1) != 0 && ((v71 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0) )
                v155 = 15;
              if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
              {
                v135 = v162;
                v118 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL);
                TxfRemoveLink(a1, 0LL);
              }
              else
              {
                if ( *((int *)v125 + 1) < 0 || (v72 = v164, (*(_DWORD *)(v145 + 80) & 0x20000) != 0) )
                  v72 = 0LL;
                TxfDeleteFile(a1, (__int64)&Bcb[1] + 6, (__int64)v162, (__int64)v72);
              }
            }
            else
            {
              if ( *((int *)v125 + 1) < 0 || (v73 = v164, (*(_DWORD *)(v145 + 80) & 0x20000) != 0) )
                v73 = 0LL;
              NtfsRemoveLink(a1, (__int64)v162, (__int64)v73);
              ++WORD2(Bcb[1]);
            }
            v74 = v123;
            v75 = *(_DWORD *)(v123 + 4);
            if ( (v75 & 8) == 0 )
            {
              v49 = v119[1];
              if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) == 0
                && *((int *)v125 + 1) >= 0
                && (*(_DWORD *)(v145 + 80) & 0x20000) == 0 )
              {
                v76 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL);
                v164[0] = *(_QWORD *)(v119[1] + 128);
                BYTE1(v164[9]) = (v76 & 2) != 0;
                if ( (v75 & 0x4000000) != 0
                  || (v77 = 1, (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL) + 16LL) & 0x400) == 0) )
                {
                  v77 = 0;
                }
                FsRtlAddToTunnelCacheEx(
                  v125 + 591,
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL) + 8LL),
                  v162,
                  &v162[1],
                  (2 * BYTE1(v164[9])) | v77,
                  80,
                  v164);
              }
            }
          }
          else
          {
            v74 = v123;
          }
          if ( (BYTE1(Bcb[1]) & 1) != 0 )
          {
            v156[1] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v74 + 16), 0x4646744Eu);
            memmove(v156[1], *(const void **)(v74 + 24), *(unsigned __int16 *)(v74 + 16));
            LOWORD(v156[0]) = *(_WORD *)(v74 + 16);
            WORD1(v156[0]) = v156[0];
            v131 = *(_WORD *)(v74 + 32);
          }
        }
        if ( (BYTE1(Bcb[1]) & 0x40) == 0 )
          goto LABEL_337;
        if ( (BYTE2(Bcb[1]) & 2) == 0 || (v13 & 4) != 0 )
        {
          if ( (BYTE2(Bcb[1]) & 2) != 0
            || (HIDWORD(v122) = *(_DWORD *)(v119[1] + 176),
                v49 = 1572864LL,
                (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000)
            || (*(_DWORD *)(v119[1] + 176) & 0x180000) != 0x180000 )
          {
LABEL_274:
            if ( HIBYTE(Bcb[1]) )
            {
              v138 = 0x8000;
              *(_DWORD *)(v119[1] + 4) |= 0x10u;
              v8 = Status;
              v10 = v124;
              v80 = v152;
              *(_QWORD *)v128 = v152;
            }
            else
            {
              v80 = *(_QWORD *)v128;
            }
            if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) == 0 )
            {
              v81 = (__int64)v125;
              if ( *((int *)v125 + 1) >= 0 && (*(_DWORD *)(v145 + 80) & 0x20000) == 0 )
              {
                if ( v135 == v162 )
                {
                  v163[0] = v162[0];
                  v163[1] = v162[1];
                  v163[2] = v162[2];
                  v163[3] = v162[3];
                  v163[4] = v162[4];
                  v163[5] = v162[5];
                  v163[6] = v162[6];
                  v82 = (__m128i *)((char *)&v163[3] + 8);
                  v83 = (__m128i *)_mm_srli_si128(v162[1], 8).m128i_u64[0];
                  if ( v83 != (__m128i *)&v162[3].m128i_u64[1] )
                    v82 = v83;
                  *((_QWORD *)&v163[1] + 1) = v82;
                  v84 = (__m128i *)&v163[2];
                  v85 = (__m128i *)_mm_srli_si128(v162[0], 8).m128i_u64[0];
                  if ( v85 != &v162[2] )
                    v84 = v85;
                  *((_QWORD *)&v163[0] + 1) = v84;
                  v135 = (__m128i *)v163;
                }
                else if ( (unsigned __int64 *)v162[1].m128i_i64[1] != &v162[3].m128i_u64[1] )
                {
                  ExFreePoolWithTag((PVOID)v162[1].m128i_i64[1], 0);
                }
                v162[0].m128i_i64[1] = (__int64)v162[2].m128i_i64;
                v162[1].m128i_i64[1] = (__int64)&v162[3].m128i_i64[1];
                v162[1].m128i_i32[0] = 3407872;
                v162[0].m128i_i32[0] = 1572864;
                v140 = 80;
                v86 = *v24;
                if ( (*(_DWORD *)(v123 + 4) & 0x4000000) != 0 || (v87 = 1, (*(_DWORD *)(v86 + 16) & 0x400) == 0) )
                  v87 = 0;
                if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                        v81 + 4728,
                                        *(_QWORD *)(v86 + 8),
                                        Buf1,
                                        v162,
                                        &v162[1],
                                        v87,
                                        &v140,
                                        v164) )
                {
                  LOBYTE(Bcb[1]) |= 0x40u;
                  if ( ((__int64)Bcb[1] & 1) == 0 )
                  {
                    if ( LOBYTE(v164[9]) )
                    {
                      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v81 + 160), 0);
                      LOBYTE(Bcb[1]) |= 1u;
                    }
                  }
                }
              }
            }
            if ( v80 )
            {
              LODWORD(v158) = 1572864;
              *((_QWORD *)&v158 + 1) = &v165;
            }
            v88 = BYTE1(v164[9]);
            if ( ((__int64)Bcb[1] & 0x40) == 0 )
              v88 = 0;
            LOBYTE(v49) = (BYTE2(Bcb[1]) & 4) != 0;
            NtfsAddLink(
              a1,
              v49,
              v88,
              v10,
              v119[1],
              (__int64)P,
              0LL,
              v114,
              0LL,
              (unsigned __int64)&v158 & -(__int64)(v80 != 0),
              (unsigned __int64)v162 & -(__int64)(((__int64)Bcb[1] & 0x40) != 0),
              0LL);
            v91 = (char)Bcb[1];
            if ( ((__int64)Bcb[1] & 0x20) != 0 )
            {
              v92 = BYTE1(Bcb[1]);
              if ( (BYTE1(Bcb[1]) & 2) != 0
                && (BYTE1(Bcb[1]) & 4) != 0
                && ((__int64)Bcb[1] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v127[1] + 192LL) + 65LL) & 3) != 0
                && (v117 & 3) == 0
                && v114[0] == 2
                && v162[0].m128i_i16[0] == LOWORD(Buf2[0])
                && memcmp((const void *)v162[0].m128i_i64[1], Buf2[1], v162[0].m128i_u16[0]) )
              {
                BYTE1(Bcb[1]) = v92 & 0xFB;
              }
            }
            v93 = v123;
            if ( *(_QWORD *)v128 )
            {
              v94 = *(_DWORD *)(v123 + 4);
              if ( v135 )
              {
                v96 = (v94 & 1) != 0 && ((v94 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                TxfAddLinkForRename(
                  a1,
                  DWORD2(v120),
                  v10,
                  (_DWORD)P,
                  v118,
                  v114[0],
                  (__int64)v135,
                  (__int64)v162,
                  (__int64)&v158,
                  v96,
                  v119[1]);
              }
              else
              {
                v95 = (v94 & 1) != 0 && ((v94 & 0x4000000) != 0 || (*(_DWORD *)(*v24 + 16) & 0x400) == 0);
                LOBYTE(v90) = v114[0];
                TxfAddHardLink(a1, v10, (_DWORD)P, v90, (__int64)v162, (__int64)&v158, v95, v119[1]);
              }
              v91 = (char)Bcb[1];
            }
            if ( (v91 & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v119[1], v164);
              *(_DWORD *)(v119[1] + 184) |= 0x40u;
              *(_DWORD *)(v119[1] + 4) |= 0x10u;
              if ( v114[0] == 2 )
                memmove(Buf1[1], (const void *)v162[0].m128i_i64[1], LOWORD(Buf1[0]));
              v10 = v124;
              v8 = Status;
            }
            *((_BYTE *)P + 65) = v114[0];
            if ( *((_QWORD *)&v120 + 1) != v10 )
              NtfsUpdateFcbTimestamps(*v24, 2684354576LL, v89);
            if ( (BYTE1(Bcb[1]) & 1) != 0 && !v139.m128i_i64[1] )
            {
              v97 = *(unsigned __int16 *)(v93 + 32);
              v98 = v97 + LOWORD(Buf1[0]);
              v141 = v98;
              if ( v98 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 994406LL;
                  goto LABEL_404;
                }
                goto LABEL_405;
              }
              v139.m128i_i16[1] = v97 + LOWORD(Buf1[0]);
              v99 = (char *)ExAllocatePoolWithTag(
                              (POOL_TYPE)(PoolType | 0x10),
                              (unsigned __int16)(v97 + LOWORD(Buf1[0])),
                              0x4646744Eu);
              v149 = v99;
              memmove(v99, *(const void **)(v123 + 24), *(unsigned __int16 *)(v123 + 32));
              memmove(&v99[*(unsigned __int16 *)(v123 + 32)], Buf1[1], LOWORD(Buf1[0]));
              v139.m128i_i64[1] = (__int64)v99;
              v139.m128i_i16[0] = v98;
            }
            --WORD2(Bcb[1]);
LABEL_337:
            if ( SBYTE2(Bcb[1]) < 0 )
            {
              v8 = NtfsChangeStorageReserveId(a1, (__int64)Irp, v119[1], v123, *(unsigned __int8 *)(*v24 + 36), v116);
              Status = v8;
              if ( v8 )
                goto LABEL_406;
            }
            if ( (*(_DWORD *)(v119[1] + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v119[1], 0LL);
            if ( (BYTE1(Bcb[1]) & 2) != 0 )
            {
              if ( (BYTE1(Bcb[1]) & 0x20) != 0 )
                BYTE1(Bcb[1]) |= 0x80u;
              else
                BYTE2(Bcb[1]) |= 1u;
            }
            if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
              NtfsUpdateNormalizedName(a1, v10, v134, (unsigned __int8 *)P, 1);
            if ( v153 && (*(_DWORD *)(v153 + 4) & 8) != 0 )
            {
              v100 = *(unsigned __int16 *)(v10 + 624) + LOWORD(Buf1[0]) + 2;
              v141 = v100;
              if ( v100 > 0xFFFE )
              {
                v8 = -1073741562;
                if ( NtfsStatusDebugFlags )
                {
                  v26 = 994534LL;
                  goto LABEL_404;
                }
                goto LABEL_405;
              }
              v139.m128i_i16[0] = v100;
              v139.m128i_i16[1] = v100;
              v101 = v100;
              v102 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v100, 0x4646744Eu);
              v139.m128i_i64[1] = (__int64)v102;
              v149 = v102;
              memmove(v102, *(const void **)(v10 + 632), *(unsigned __int16 *)(v10 + 624));
              v103 = *(unsigned __int16 *)(v10 + 624);
              v104 = &v102[v103];
              v154 = &v102[v103];
              if ( (_WORD)v103 == 2 )
              {
                v139.m128i_i16[0] = v101 - 2;
              }
              else
              {
                *(_WORD *)v104 = 92;
                v104 += 2;
                v154 = v104;
              }
              memmove(v104, Buf1[1], LOWORD(Buf1[0]));
            }
            v105 = P;
            v106 = *((_BYTE *)P + 65) & 3;
            if ( (BYTE2(Bcb[1]) & 2) != 0 )
            {
              if ( v106 == 2 )
                v105 = 0LL;
              NtfsMoveLinkToNewDir(
                a1,
                &v139,
                (__int64)Buf1,
                v114[0],
                v10,
                v119[1],
                v138,
                *(__int64 *)&v127[1],
                (int)Bcb[1],
                (const void **)Buf2,
                v117,
                (__int64)PoolWithTag,
                (__int64)v105);
              v107 = 0;
              FsRtlCheckOplockEx((POPLOCK)(v10 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
            }
            else
            {
              if ( v106 == 2 )
                v105 = 0LL;
              NtfsRenameLinkInDir(
                a1,
                *((__int64 *)&v120 + 1),
                v119[1],
                v138,
                *(__int64 *)&v127[1],
                (const void **)Buf1,
                v114[0],
                (int)Bcb[1],
                (const void **)Buf2,
                v117,
                (__int64)PoolWithTag,
                (__int64)v105);
              v107 = 0;
            }
            LOBYTE(v122) = 1;
            *(_DWORD *)(a1 + 8) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(*((_QWORD *)&v120 + 1) + 88LL), Irp, 0x10u, 0LL, 0LL, 0LL);
            v109 = v119[1];
            if ( (*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0 && (BYTE1(Bcb[1]) & 0x40) != 0 )
            {
              NtfsUpdateNormalizedName(a1, v10, v134, (unsigned __int8 *)P, 0);
              v109 = v119[1];
            }
            if ( (BYTE1(Bcb[1]) & 0x10) != 0 )
            {
              NtfsUpdateFcbTimestamps(*(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL), 2684354576LL, v108);
              v109 = v119[1];
            }
            NtfsUpdateFileTimestampsForChange(v109, v123);
            v110 = BYTE1(Bcb[1]);
            if ( (BYTE1(Bcb[1]) & 1) == 0 )
              goto LABEL_401;
            v111 = 0;
            v142 = 0;
            v143 = 0;
            if ( v148[1] && (BYTE1(Bcb[1]) & 0x20) != 0 )
            {
              if ( (BYTE2(Bcb[1]) & 8) == 0 && (BYTE1(Bcb[1]) & 4) == 0 )
                goto LABEL_377;
              if ( (BYTE1(Bcb[1]) & 0x40) != 0 )
              {
                if ( (BYTE1(Bcb[1]) & 0x10) == 0 )
                  goto LABEL_383;
                if ( (BYTE2(Bcb[1]) & 0x20) == 0 )
                {
LABEL_377:
                  NtfsReportDirNotify(
                    a1,
                    v10,
                    (__int64)v125,
                    (unsigned __int16 *)v148,
                    LOWORD(v148[0]) - LOWORD(Buf2[0]),
                    0LL,
                    ((*(_DWORD *)(v120 + 176) & 0x10000000) != 0) + 1,
                    2,
                    *v24,
                    v120);
                  v110 = BYTE1(Bcb[1]);
                }
              }
            }
            if ( (v110 & 0x10) != 0 )
            {
              if ( (BYTE2(Bcb[1]) & 2) != 0 || (v112 = 4, (v110 & 0x40) == 0) )
                v112 = 2;
              NtfsReportDirNotify(
                a1,
                *((__int64 *)&v120 + 1),
                (__int64)v125,
                (unsigned __int16 *)v156,
                v131,
                0LL,
                ((*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0) + 1,
                v112,
                *(_QWORD *)(*((_QWORD *)&v120 + 1) + 168LL),
                v119[1]);
              v110 = BYTE1(Bcb[1]);
            }
LABEL_383:
            if ( ((__int64)Bcb[1] & 0x20) == 0
              || (BYTE2(Bcb[1]) & 8) != 0 && (v110 & 4) == 0
              || (v110 & 0x20) != 0 && ((v110 & 4) == 0 || (v110 & 0x40) != 0 && (v110 & 0x10) != 0) )
            {
              v111 = ((*(_DWORD *)(v119[1] + 176) & 0x10000000) != 0) + 1;
              v107 = (2 * (~BYTE2(Bcb[1]) & 2)) | 1;
            }
            else
            {
              if ( (v110 & 0x20) == 0 || (v110 & 2) != 0 )
                goto LABEL_395;
              v111 = 508;
              v107 = 3;
            }
            v143 = v107;
            v142 = v111;
LABEL_395:
            if ( v111 )
              NtfsReportDirNotify(
                a1,
                v10,
                (__int64)v125,
                (unsigned __int16 *)&v139,
                v139.m128i_u16[0] - LOWORD(Buf1[0]),
                0LL,
                v111,
                v107,
                *v24,
                v119[1]);
            if ( HIBYTE(Bcb[1]) && ((v111 & 4) == 0 || v107 != 3) )
              NtfsReportDirNotify(
                a1,
                v10,
                (__int64)v125,
                (unsigned __int16 *)&v139,
                v139.m128i_u16[0] - LOWORD(Buf1[0]),
                0LL,
                4,
                3,
                *v24,
                v119[1]);
LABEL_401:
            *(_WORD *)(v119[1] + 190) -= WORD2(Bcb[1]);
            *(_WORD *)(v119[1] + 188) -= WORD2(Bcb[1]);
            goto LABEL_406;
          }
          *(_DWORD *)(v119[1] + 176) &= 0xFFE7FFFF;
        }
        else
        {
          HIDWORD(v122) = *(_DWORD *)(v119[1] + 176);
          v78 = *(_DWORD *)(v119[1] + 176);
          v49 = 1572864LL;
          if ( (*(_DWORD *)(*v24 + 176) & 0x180000) == 0x180000 )
          {
            *(_DWORD *)(v119[1] + 176) = v78 | 0x180000;
          }
          else
          {
            if ( (v78 & 0x180000) == 0x180000 )
              *(_DWORD *)(v119[1] + 176) = v78 & 0xFFE7FFFF;
            v79 = *(_DWORD *)(v119[1] + 176);
            if ( (v79 & 0x180000) == 0 && ((v79 & 0x10000000) != 0 || (*(_DWORD *)(*v24 + 176) & 0x180000) != 0x100000) )
              *(_DWORD *)(v119[1] + 176) = v79 | *(_DWORD *)(*v24 + 176) & 0x180000;
          }
          if ( *(_DWORD *)(v119[1] + 176) == HIDWORD(v122) )
            goto LABEL_274;
        }
        HIBYTE(Bcb[1]) = 1;
        goto LABEL_274;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 992649LL);
  return 3221225485LL;
}
