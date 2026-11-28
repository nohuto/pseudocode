/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C0140890
 * Callers:
 *     NtfsResidentWrite @ 0x1C0013914 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0013E80 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D06CC (NtfsUpdateFileNameFlags.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C00F8924 (NtfsReplaceFileEas.c)
 *     NtfsCreateIndex @ 0x1C0107390 (NtfsCreateIndex.c)
 *     NtOfsSetLength @ 0x1C011E9AC (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C011F260 (NtfsUpdateFileRecordUsn.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C012BB34 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0140480 (NtfsUpdateStandardInformation.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0164058 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C01735A0 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C01767C0 (UpdateAttributeListEntry.c)
 *     NtfsSetFsLabelInfo @ 0x1C0179D08 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C0179E8C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C017A7F0 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C017BF84 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfInitializeTopsStream @ 0x1C01865A4 (TxfInitializeTopsStream.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0190D30 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A1824 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3B90 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F3528 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F3A5C (NtfsZeroRangeInStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022B584 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0236B40 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0240AA0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C0257404 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025A0E8 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C027FEA0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014538 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C00334E2 (_local_unwind_0.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_DLiD @ 0x1C00429C8 (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsZeroData @ 0x1C010DC60 (NtfsZeroData.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C01213C8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C01272BC (NtfsAddAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C0146E74 (NtfsPinMappedData.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     MakeRoomForAttribute @ 0x1C0175E3C (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01A2EA8 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        char a6,
        unsigned __int8 a7,
        char a8,
        char a9,
        __int64 *a10)
{
  char *v10; // rsi
  unsigned int v11; // r14d
  __int64 v12; // r10
  char *v14; // r9
  char v15; // r11
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rdi
  char v18; // r8
  unsigned int v19; // r15d
  unsigned int v20; // edx
  signed int v21; // r12d
  unsigned int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r12
  LARGE_INTEGER *v28; // rcx
  void *v29; // rdx
  unsigned int v30; // r12d
  size_t v31; // r8
  unsigned int v32; // ecx
  int v33; // edi
  __int64 Scb; // rax
  unsigned int v35; // r8d
  __int64 *v36; // r9
  int v37; // r15d
  __int64 v38; // r10
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER *v40; // r14
  char v41; // dl
  char *v42; // r15
  __int64 v43; // rcx
  char *v44; // rcx
  __int16 v45; // r9
  __int64 v46; // r10
  LARGE_INTEGER v47; // rax
  LARGE_INTEGER *v48; // rcx
  LARGE_INTEGER *v49; // r10
  unsigned __int32 HighPart; // r9d
  unsigned int v51; // r8d
  LARGE_INTEGER *v52; // rdx
  __int64 v53; // rdx
  size_t v54; // r8
  int v55; // r12d
  char *v56; // rcx
  char i; // al
  unsigned int v58; // r12d
  __int64 v59; // r8
  void *v60; // r12
  __int64 v61; // r12
  void *v62; // rdi
  int v63; // r9d
  void *v64; // rbx
  void *v65; // rbx
  __int64 v66; // r8
  int LowPart_high; // r9d
  __int64 v68; // r8
  int v69; // r9d
  unsigned int v70; // eax
  WCHAR *v71; // rax
  __int64 v72; // rdi
  __int64 v73; // r13
  __int64 v74; // r14
  char *v75; // rsi
  unsigned int v76; // r15d
  signed __int64 v77; // r12
  int v78; // r9d
  unsigned int v79; // ecx
  __int16 v80; // ax
  USHORT v81; // ax
  WCHAR *Buffer; // rcx
  unsigned int v83; // r15d
  __int64 v84; // rdx
  __int64 v85; // r8
  unsigned int v86; // edx
  void *v87; // rdi
  signed __int64 v88; // r9
  char v89; // al
  int *v90; // r11
  int v91; // edx
  unsigned int v92; // r15d
  __int64 v93; // rcx
  _FILE_OBJECT *v94; // rdx
  void *v95; // rsi
  int v96; // r9d
  __int64 v97; // rax
  unsigned int v98; // r15d
  unsigned int v99; // r12d
  unsigned int v100; // r13d
  unsigned int v101; // edx
  unsigned int v102; // ecx
  unsigned int v103; // r12d
  char *PoolWithTag; // r15
  __int64 v105; // rdx
  unsigned int v106; // edi
  unsigned int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // r13d
  unsigned int v110; // edx
  signed __int64 v111; // rcx
  signed __int64 *v112; // r11
  signed __int64 v113; // rax
  _DWORD *v114; // r8
  volatile signed __int32 *v115; // r10
  int v116; // edx
  int v117; // edx
  int v118; // ecx
  unsigned int v119; // r13d
  __int64 v120; // rdi
  unsigned int v121; // r12d
  signed __int64 v122; // r8
  signed __int64 v123; // r9
  signed __int64 *v124; // r8
  signed __int64 v125; // r10
  signed __int64 v126; // r9
  signed __int64 *v127; // r10
  signed __int64 v128; // r8
  signed __int64 v129; // rcx
  signed __int64 *v130; // r15
  signed __int64 v131; // rax
  bool v132; // zf
  signed __int64 v133; // r9
  signed __int64 *v134; // rdx
  signed __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // rcx
  int v138; // ebx
  __int64 v139; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  __int64 v141; // [rsp+28h] [rbp-1E0h]
  __int64 v142; // [rsp+30h] [rbp-1D8h]
  __int64 v143; // [rsp+48h] [rbp-1C0h]
  int v144; // [rsp+50h] [rbp-1B8h]
  char v145; // [rsp+70h] [rbp-198h]
  unsigned __int8 v146; // [rsp+71h] [rbp-197h]
  int v147[2]; // [rsp+78h] [rbp-190h]
  char v148; // [rsp+80h] [rbp-188h]
  void *v149; // [rsp+88h] [rbp-180h]
  char v150; // [rsp+90h] [rbp-178h]
  char v151; // [rsp+91h] [rbp-177h]
  char v152; // [rsp+92h] [rbp-176h]
  char v153; // [rsp+93h] [rbp-175h]
  unsigned int v154; // [rsp+94h] [rbp-174h]
  size_t Size; // [rsp+98h] [rbp-170h]
  int v156[2]; // [rsp+A0h] [rbp-168h]
  unsigned int v157; // [rsp+A8h] [rbp-160h]
  unsigned int v158; // [rsp+ACh] [rbp-15Ch]
  char v159; // [rsp+B0h] [rbp-158h]
  char v160[7]; // [rsp+B1h] [rbp-157h] BYREF
  __int64 v161; // [rsp+B8h] [rbp-150h]
  PVOID v162; // [rsp+C0h] [rbp-148h] BYREF
  unsigned int v163; // [rsp+C8h] [rbp-140h]
  unsigned int v164; // [rsp+CCh] [rbp-13Ch]
  void *v165; // [rsp+D0h] [rbp-138h] BYREF
  __int64 v166; // [rsp+D8h] [rbp-130h] BYREF
  unsigned int v167; // [rsp+E0h] [rbp-128h]
  unsigned int v168; // [rsp+E4h] [rbp-124h]
  UNICODE_STRING v169; // [rsp+E8h] [rbp-120h] BYREF
  LARGE_INTEGER *v170; // [rsp+F8h] [rbp-110h]
  void *Src; // [rsp+100h] [rbp-108h]
  LARGE_INTEGER *v172; // [rsp+108h] [rbp-100h]
  unsigned int v173; // [rsp+110h] [rbp-F8h]
  unsigned int v174; // [rsp+118h] [rbp-F0h]
  unsigned int v175; // [rsp+11Ch] [rbp-ECh]
  __int64 *v176; // [rsp+128h] [rbp-E0h]
  unsigned int v177; // [rsp+130h] [rbp-D8h]
  unsigned int v178; // [rsp+134h] [rbp-D4h]
  int v179[2]; // [rsp+138h] [rbp-D0h]
  signed int v180; // [rsp+140h] [rbp-C8h]
  __int64 v181; // [rsp+148h] [rbp-C0h]
  signed __int64 v182; // [rsp+150h] [rbp-B8h]
  void *v183; // [rsp+158h] [rbp-B0h]
  PVOID v184; // [rsp+160h] [rbp-A8h]
  int v185[2]; // [rsp+168h] [rbp-A0h]
  int v186[2]; // [rsp+170h] [rbp-98h]
  __int64 v187; // [rsp+178h] [rbp-90h]
  __int128 v188; // [rsp+180h] [rbp-88h] BYREF
  unsigned int v189; // [rsp+190h] [rbp-78h]
  __int64 *v190; // [rsp+198h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 *v192; // [rsp+1A8h] [rbp-60h]
  _BYTE v193[16]; // [rsp+1B0h] [rbp-58h] BYREF

  v192 = &v139;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v147 = a2;
  *(_QWORD *)v156 = a1;
  *(_QWORD *)v185 = a1;
  *(_QWORD *)v186 = a2;
  v173 = a3;
  Src = a4;
  v14 = (char *)a10;
  v149 = a10;
  v183 = a10;
  *(_QWORD *)v179 = 0LL;
  v188 = 0LL;
  v157 = 0;
  v166 = *(_QWORD *)(a2 + 96);
  v161 = v166;
  v160[0] = 0;
  v15 = 0;
  v159 = 0;
  v165 = 0LL;
  LODWORD(Size) = 0;
  v162 = 0LL;
  v184 = 0LL;
  *(_QWORD *)&v169.Length = 0LL;
  v169.Buffer = (PWCH)v193;
  v16 = (LARGE_INTEGER *)a10[1];
  v170 = v16;
  v17 = *a10;
  *(_QWORD *)v179 = v17;
  v158 = *(_DWORD *)v17;
  v174 = v158;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v138 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201318, (_DWORD)a10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031266LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201318LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v138, v147[0], 201318LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v178 = v19;
  v177 = v19;
  if ( a6 )
  {
    v22 = Length;
    v157 = v11 + Length;
    v20 = v11 + Length - v19;
    v154 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v180 = v21;
    v12 = *(_QWORD *)v147;
    if ( v11 + Length > *(_DWORD *)(v166 + 360) )
    {
      v15 = 1;
      v159 = 1;
    }
  }
  else
  {
    v157 = v19;
    v20 = 0;
    v154 = 0;
    v21 = 0;
    v180 = 0;
    v22 = Length;
  }
  if ( !v10 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v70 = v22 + v11 - v19;
    v11 += v22;
    v173 = v11;
    v22 = 0;
    Length = 0;
LABEL_102:
    LODWORD(Size) = v70;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v70 = v11 - v19;
    goto LABEL_102;
  }
LABEL_7:
  if ( v18
    || v15
    || (v23 = v16[3].HighPart - v16[3].LowPart, v21 > (int)v23)
    && (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 >= *(_DWORD *)(v166 + 344)) )
  {
    v72 = *(_QWORD *)v179;
    LOWORD(v188) = 2 * *(unsigned __int8 *)(*(_QWORD *)v179 + 9LL);
    WORD1(v188) = v188;
    *((_QWORD *)&v188 + 1) = *(_QWORD *)v179 + *(unsigned __int16 *)(*(_QWORD *)v179 + 10LL);
    v73 = *(_QWORD *)v186;
    v74 = *(_QWORD *)v185;
    *(_QWORD *)v156 = NtfsCreateScb(v185[0], v186[0], **(_DWORD **)v179, (unsigned int)&v188, 0, 0LL, (__int64)v160);
    v75 = *(char **)v156;
    v149 = *(void **)v156;
    NtfsSnapshotScb(v74, *(__int64 *)v156);
    v148 = 0;
    v152 = 0;
    v153 = 0;
    v146 = 0;
    v166 = 0LL;
    v182 = 0LL;
    if ( (*((_DWORD *)v75 + 46) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v74, v75, v72);
      NtfsSnapshotScb(v74, (__int64)v75);
    }
    v76 = v157;
    if ( v174 == 32 && a6 && v157 > *((_DWORD *)v75 + 8) )
      v148 = 1;
    v77 = v157;
    v182 = v157;
    *(_QWORD *)v185 = v157 - *((_QWORD *)v75 + 4);
    v166 = v173;
    if ( *(_BYTE *)(v72 + 8) )
    {
      NtfsCreateInternalAttributeStream(v74, (__int64)v75, 1, 0, (__int64)L",.", 0LL);
    }
    else
    {
      NtfsConvertToNonresident(v74, v73, v72, a8, v183);
      v72 = *(_QWORD *)v183;
      *(_QWORD *)v179 = *(_QWORD *)v183;
    }
    if ( *(_DWORD *)(v72 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 201907, v78, v73 + 8, v73, 0);
      NtfsAttachRepairInfoPriv(v74, 256, v72, (_LIST_ENTRY *)0x35000314B3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 201907LL);
      NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 201907LL);
    }
    v79 = *(_DWORD *)(v72 + 40);
    if ( v76 <= v79 )
    {
      v85 = v161;
      v110 = *(_DWORD *)(v161 + 356);
      if ( v110 <= v79 - v76
        && (*((_DWORD *)v75 + 60) != 32 || v73 != *(_QWORD *)(*(_QWORD *)(v161 + 48) + 168LL) && 2 * (v110 + v76) < v79) )
      {
        v152 = 1;
      }
LABEL_129:
      v86 = Length;
      v87 = Src;
      if ( Length && Src )
      {
        LOBYTE(v88) = a7;
      }
      else
      {
        LODWORD(v88) = a7;
        v89 = a6;
        if ( !a7 || !a6 )
          goto LABEL_131;
      }
      v97 = *((_QWORD *)v75 + 5);
      if ( v166 >= v97 )
      {
        v98 = v166 - v97;
        v154 = v166 - v97;
        v145 = 0;
      }
      else
      {
        v154 = 0;
        v145 = 1;
        v98 = 0;
      }
      if ( (_BYTE)v88 )
      {
        v175 = 0;
        v164 = 0;
        v99 = v97 & 0xFFF;
        v167 = v99;
        *(_QWORD *)v147 = v97 & 0xFFFFFFFFFFFFF000uLL;
        while ( v98 )
        {
          v119 = v98;
          if ( 4096 - v99 <= v98 )
            v119 = 4096 - v99;
          if ( v162 )
          {
            CcUnpinData(v162);
            v162 = 0LL;
          }
          NtfsPinStream(v74, v75, *(_QWORD *)v147, v99 + v119, &v162, &v165);
          v165 = (char *)v165 + v99;
          v120 = *(_QWORD *)v147;
          NtfsWriteLog(v74, (__int64)v75, v162, 8, 0LL, v119, 0, 0LL, 0, *(__int64 *)v147, v99, 0, v99 + v119);
          memset(v165, 0, v119);
          v98 -= v119;
          v154 = v98;
          *(_QWORD *)v147 = v120 + 4096;
          v99 = 0;
          v167 = 0;
        }
        *(_QWORD *)v147 = v166 & 0xFFFFFFFFFFFFF000uLL;
        v100 = v166 & 0xFFF;
        v167 = v100;
        v101 = Length;
        v102 = Length;
        v164 = Length;
        if ( v145 )
        {
          v103 = *((_DWORD *)v75 + 10) - v166;
          v175 = v103;
          if ( v148 && Length + v100 > 0x1000 )
          {
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 0x4146744Eu);
            v184 = PoolWithTag;
            memmove(PoolWithTag, Src, Length);
            Src = PoolWithTag;
            v148 = 0;
            v102 = Length;
            v101 = Length;
          }
          else
          {
            PoolWithTag = (char *)Src;
          }
          if ( !a6 )
          {
            if ( v103 > v101 )
              v103 = v101;
            v175 = v103;
          }
          v105 = *(_QWORD *)v147;
          while ( v103 )
          {
            v106 = 4096 - v100;
            v107 = 4096 - v100;
            LODWORD(Size) = 4096 - v100;
            if ( 4096 - v100 > v102 )
            {
              v107 = v102;
              LODWORD(Size) = v102;
            }
            if ( v106 >= v103 )
              v106 = v103;
            if ( v106 > v107 )
              v108 = v106 + v100;
            else
              v108 = v107 + v100;
            v158 = v108;
            if ( v107 )
            {
              LODWORD(v172) = 8;
              v176 = (__int64 *)PoolWithTag;
            }
            else
            {
              LODWORD(v172) = 0;
              v176 = 0LL;
            }
            if ( v162 )
            {
              CcUnpinData(v162);
              v162 = 0LL;
              v105 = *(_QWORD *)v147;
            }
            NtfsPinStream(v74, v75, v105, v158, &v162, &v165);
            v165 = (char *)v165 + v100;
            LOWORD(v144) = v100;
            v109 = Size;
            NtfsWriteLog(
              v74,
              (__int64)v75,
              v162,
              (int)v172,
              v176,
              Size,
              8,
              (__int64 *)v165,
              v106,
              *(__int64 *)v147,
              v144,
              0,
              v158);
            if ( v109 )
              memmove(v165, PoolWithTag, v109);
            v103 -= v106;
            v175 = v103;
            v102 = v164 - v109;
            v164 -= v109;
            v105 = *(_QWORD *)v147 + 4096LL;
            *(_QWORD *)v147 += 4096LL;
            v100 = 0;
            v167 = 0;
            PoolWithTag += (unsigned int)Size;
            Src = PoolWithTag;
          }
        }
        else
        {
          PoolWithTag = (char *)Src;
          v105 = *(_QWORD *)v147;
        }
        while ( v102 )
        {
          v121 = 4096 - v100;
          if ( 4096 - v100 > v102 )
            v121 = v102;
          if ( v162 )
          {
            CcUnpinData(v162);
            v162 = 0LL;
            v105 = *(_QWORD *)v147;
          }
          NtfsPinStream(v74, v75, v105, v121, &v162, &v165);
          v165 = (char *)v165 + v100;
          NtfsWriteLog(
            v74,
            (__int64)v75,
            v162,
            8,
            (__int64 *)PoolWithTag,
            v121,
            0,
            0LL,
            0,
            *(__int64 *)v147,
            v100,
            0,
            v121 + v100);
          memmove(v165, PoolWithTag, v121);
          v102 = v164 - v121;
          v164 -= v121;
          v105 = *(_QWORD *)v147 + 4096LL;
          *(_QWORD *)v147 += 4096LL;
          v100 = 0;
          v167 = 0;
          PoolWithTag += v121;
          Src = PoolWithTag;
        }
        v73 = *(_QWORD *)v186;
        v77 = v182;
      }
      else
      {
        if ( v98 )
        {
          NtfsCheckpointCurrentTransaction(v74);
          if ( !NtfsZeroData(v74, (__int64)v75, *((_FILE_OBJECT **)v75 + 33), *((_QWORD *)v75 + 5), v98, 0LL, 0LL) )
            NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202445LL);
          v86 = Length;
        }
        if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v75 + 33), &v166, v86, *(_BYTE *)(v74 + 12) & 1, v87, 0LL) )
          NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 202457LL);
      }
      v111 = v166 + Length;
      v112 = (signed __int64 *)(v75 + 40);
      v113 = *((_QWORD *)v75 + 5);
      v114 = *(_DWORD **)v156;
      if ( v111 <= v113 )
      {
        LODWORD(v88) = a7;
LABEL_190:
        v89 = a6;
        if ( a6 )
        {
          v117 = *((_DWORD *)v75 + 46);
          if ( (v117 & 0x200) != 0 )
          {
            v117 = v114[46];
            v75 = (char *)v149;
            v89 = a6;
          }
          if ( (v117 & 0x20000) != 0 )
          {
            v124 = (signed __int64 *)(v75 + 448);
            v125 = *((_QWORD *)v75 + 56);
            if ( v125 >= v111 )
            {
              if ( *v112 > v111 )
              {
                if ( !*(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) || v111 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v117 & 0x200) != 0 && v125 != v111 )
                    v75 = (char *)v149;
                  *v124 = v111;
                }
                else
                {
                  v126 = (v111 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v126 < v125 )
                  {
                    if ( (v117 & 0x200) != 0 )
                      v75 = (char *)v149;
                    *v124 = v126;
                  }
                  LODWORD(v88) = a7;
                }
                v89 = a6;
              }
            }
            else
            {
              if ( (v117 & 0x200) != 0 )
              {
                v75 = (char *)v149;
                v89 = a6;
              }
              *v124 = v111;
            }
          }
          *v112 = v111;
        }
        v85 = v161;
LABEL_131:
        if ( !v89 )
        {
          v92 = v174;
          goto LABEL_135;
        }
        v90 = (int *)(v75 + 184);
        v91 = *((_DWORD *)v75 + 46);
        if ( (v91 & 0x20000) == 0 || *((_QWORD *)v75 + 4) >= v77 )
        {
LABEL_133:
          *((_QWORD *)v75 + 4) = v77;
          if ( (_BYTE)v88 )
          {
            v118 = *v90;
            if ( (*v90 & 0x200) != 0 )
            {
              v118 = *(_DWORD *)(*(_QWORD *)v156 + 184LL);
              v75 = (char *)v149;
              v89 = a6;
            }
            if ( (v118 & 0x20000) != 0 )
            {
              v134 = (signed __int64 *)(v75 + 448);
              v135 = *((_QWORD *)v75 + 56);
              if ( v135 >= v77 )
              {
                if ( *((_QWORD *)v75 + 5) > v77 )
                {
                  if ( !*(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) || v77 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v118 & 0x200) != 0 && v135 != v77 )
                      v75 = (char *)v149;
                    *v134 = v77;
                  }
                  else
                  {
                    v88 = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v88 < v135 )
                    {
                      if ( (v118 & 0x200) != 0 )
                        v75 = (char *)v149;
                      *v134 = v88;
                    }
                  }
                  v89 = a6;
                }
              }
              else
              {
                if ( (v118 & 0x200) != 0 )
                {
                  v75 = (char *)v149;
                  v89 = a6;
                }
                *v134 = v77;
              }
              v85 = v161;
            }
            *((_QWORD *)v75 + 5) = v77;
          }
          v92 = v174;
          if ( v174 == 32 && *(__int64 *)v185 > 0 )
          {
            v136 = *(_QWORD *)(v85 + 104);
            if ( v136 && v73 == *(_QWORD *)(v136 + 168) )
            {
              NtfsCheckSecurityFragmentation(v74, v85);
              v85 = v161;
            }
            v89 = a6;
          }
LABEL_135:
          v93 = *((_QWORD *)v75 + 5);
          if ( v93 < *((_QWORD *)v75 + 56) )
          {
            if ( v75[444] || (*((_DWORD *)v75 + 124) & 1) != 0 )
              *((_QWORD *)v75 + 56) = v93;
            v89 = a6;
          }
          if ( v152 )
          {
            if ( *((_DWORD *)v75 + 60) == 32 )
            {
              v77 += *(unsigned int *)(v85 + 356);
              v182 = v77;
            }
            NtfsDeleteAllocation(
              v74,
              *((_FILE_OBJECT **)v75 + 33),
              (struct _CC_FILE_SIZES *)v75,
              (v77 + *(unsigned int *)(v85 + 480)) >> *(_BYTE *)(v85 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              0);
            if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
            {
              *(_QWORD *)(v73 + 160) = *((_QWORD *)v75 + 57);
              *(_QWORD *)(v73 + 168) = *((_QWORD *)v75 + 4);
              *(_DWORD *)(v73 + 184) |= 0x40000008u;
            }
            if ( !v146 )
              goto LABEL_143;
          }
          else
          {
            if ( v89 )
            {
              v94 = (_FILE_OBJECT *)*((_QWORD *)v75 + 33);
              if ( !v94 )
              {
                if ( a8 )
                {
                  v137 = *(_QWORD *)(*(_QWORD *)(v74 + 104) + 184LL);
                  v94 = 0LL;
                  if ( *(_QWORD *)(*(_QWORD *)(v137 + 48) + 40LL) == *((_QWORD *)v75 + 34) + 16LL )
                    v94 = *(_FILE_OBJECT **)(v137 + 48);
                }
                else
                {
                  NtfsCreateInternalAttributeStream(v74, (__int64)v75, 0, 0, (__int64)L".0", 0LL);
                  v94 = (_FILE_OBJECT *)*((_QWORD *)v75 + 33);
                }
              }
              NtfsSetBothCacheSizes(v74, v94, (struct _CC_FILE_SIZES *)v75 + 1, (__int64)v75);
              if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
              {
                *(_QWORD *)(v73 + 168) = *((_QWORD *)v75 + 4);
                *(_DWORD *)(v73 + 184) |= 8u;
              }
              LODWORD(v88) = v146;
              goto LABEL_142;
            }
            if ( !v146 )
            {
LABEL_143:
              if ( v153 )
              {
                v95 = v183;
                NtfsCleanupAttributeContext(v93, v183);
                memset(v95, 0, 0x58uLL);
                if ( !NtfsLookupInFileRecord(v74, v73, (_DWORD *)(v73 + 8), v92, &v169, 0LL, 0, 0LL, 0, (__int64)v95) )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(v74, 2, 202688, v96, v73 + 8, v73, 0);
                  NtfsAttachRepairInfoPriv(v74, 256, 0LL, (_LIST_ENTRY *)0x36000317C0LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v74, 3221225730LL, 202688LL);
                  NtfsRaiseStatusInternal(v74, -1073741566, v73 + 8, v73, 202688LL);
                }
              }
              if ( v184 )
                ExFreePoolWithTag(v184, 0);
              if ( (_BYTE *)v169.Buffer != v193 )
                ExFreePoolWithTag(v169.Buffer, 0);
              if ( v162 )
                CcUnpinData(v162);
              return;
            }
          }
          LOBYTE(v88) = 1;
LABEL_142:
          NtfsWriteFileSizes(v74, (_DWORD)v75, 0, v88, 1, 1);
          goto LABEL_143;
        }
        v127 = (signed __int64 *)(v75 + 448);
        v128 = *((_QWORD *)v75 + 56);
        v129 = v128;
        if ( v77 < v128 )
          v129 = v77;
        v130 = (signed __int64 *)(v75 + 40);
        v131 = *((_QWORD *)v75 + 5);
        if ( v129 <= v131 )
        {
LABEL_287:
          v89 = a6;
          v85 = v161;
          goto LABEL_133;
        }
        if ( (v91 & 0x200) != 0 )
        {
          v91 = *(_DWORD *)(*(_QWORD *)v156 + 184LL);
          v128 = *(_QWORD *)(*(_QWORD *)v156 + 448LL);
          v131 = *(_QWORD *)(*(_QWORD *)v156 + 40LL);
          v75 = (char *)v149;
        }
        if ( (v91 & 0x20000) != 0 )
        {
          if ( v128 < v129 )
          {
            v132 = (v91 & 0x200) == 0;
            goto LABEL_290;
          }
          if ( v131 > v129 )
          {
            if ( *(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) && v129 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v133 = (v129 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v133 < v128 )
              {
                if ( (v91 & 0x200) != 0 )
                  v75 = (char *)v149;
                *v127 = v133;
              }
              LODWORD(v88) = a7;
              goto LABEL_286;
            }
            if ( (v91 & 0x200) == 0 )
              goto LABEL_292;
            v132 = v128 == v129;
LABEL_290:
            if ( !v132 )
              v75 = (char *)v149;
LABEL_292:
            *v127 = v129;
          }
        }
LABEL_286:
        *v130 = v129;
        goto LABEL_287;
      }
      v115 = (volatile signed __int32 *)(v75 + 184);
      v116 = *((_DWORD *)v75 + 46);
      if ( (v116 & 0x200) != 0 )
      {
        v116 = *(_DWORD *)(*(_QWORD *)v156 + 184LL);
        v113 = *(_QWORD *)(*(_QWORD *)v156 + 40LL);
        v75 = (char *)v149;
      }
      if ( (v116 & 0x20000) != 0 )
      {
        v122 = *((_QWORD *)v75 + 56);
        if ( v122 < v111 )
          goto LABEL_241;
        if ( v113 <= v111 )
        {
          v114 = *(_DWORD **)v156;
          goto LABEL_185;
        }
        if ( *(_QWORD *)(*((_QWORD *)v75 + 34) + 16LL) )
        {
          if ( v111 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *((_QWORD *)v75 + 56) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v123 = (v111 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v123 < v122 )
              *((_QWORD *)v75 + 56) = v123;
          }
        }
        else
        {
LABEL_241:
          *((_QWORD *)v75 + 56) = v111;
        }
        v114 = *(_DWORD **)v156;
      }
LABEL_185:
      *v112 = v111;
      LODWORD(v88) = a7;
      if ( a7 )
        v146 = 1;
      if ( (*v115 & 4) == 0 )
        _InterlockedOr(v115, 4u);
      v75 = (char *)v149;
      goto LABEL_190;
    }
    v181 = 0LL;
    if ( a9 )
    {
      if ( !v169.Length )
      {
        v80 = *(unsigned __int8 *)(v72 + 9);
        if ( (_BYTE)v80 )
        {
          v81 = 2 * v80;
          v169.MaximumLength = v81;
          v169.Length = v81;
          if ( v81 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v81, 0x4146744Eu);
            v169.Buffer = Buffer;
            v81 = v169.Length;
          }
          else
          {
            Buffer = v169.Buffer;
          }
          if ( v81 )
            memmove(Buffer, (const void *)(v72 + *(unsigned __int16 *)(v72 + 10)), v81);
        }
      }
      v153 = 1;
      v79 = *(_DWORD *)(v72 + 40);
    }
    v83 = v76 - v79;
    v84 = v83;
    v181 = v83;
    if ( *((_DWORD *)v75 + 60) == 32 )
    {
      if ( v79 <= 0x4000 )
      {
        if ( v79 <= 0x1000 )
          goto LABEL_127;
        v84 = v83 + 4096LL;
      }
      else
      {
        v84 = v83 + 0x2000LL;
      }
      v181 = v84;
    }
LABEL_127:
    NtfsAddAllocation(
      v74,
      *((_FILE_OBJECT **)v75 + 33),
      (__int64)v75,
      *(__int64 *)(v72 + 40) >> *(_BYTE *)(v161 + 488),
      (v84 + *(unsigned int *)(v161 + 480)) >> *(_BYTE *)(v161 + 488),
      0,
      0LL);
    v85 = v161;
    if ( (*((_DWORD *)v75 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v73 + 160) = *((_QWORD *)v75 + 57);
      *(_DWORD *)(v73 + 184) |= 0x40000000u;
    }
    goto LABEL_129;
  }
  if ( v21 > 0 || v20 && v158 != 128 )
  {
    v23 = *(unsigned __int8 *)(v17 + 9);
    LOWORD(v23) = 2 * v23;
    v169.MaximumLength = v23;
    v169.Length = v23;
    if ( (unsigned __int16)v23 > 0x10u )
    {
      v71 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
      v169.Buffer = v71;
      v23 = v169.Length;
      v14 = (char *)v149;
      v12 = *(_QWORD *)v147;
    }
    else
    {
      v71 = (WCHAR *)v193;
    }
    if ( (_WORD)v23 )
    {
      memmove(v71, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
      v14 = (char *)v149;
      v12 = *(_QWORD *)v147;
    }
  }
  if ( v21 > 0 )
  {
    for ( i = 1; ; i = v145 )
    {
      if ( !i )
      {
        NtfsCleanupAttributeContext(v23, v14);
        v60 = v149;
        memset(v149, 0, 0x58uLL);
        v143 = (__int64)v60;
        v61 = *(_QWORD *)v147;
        v62 = *(void **)v156;
        if ( !NtfsLookupInFileRecord(
                *(__int64 *)v156,
                *(__int64 *)v147,
                (_DWORD *)(*(_QWORD *)v147 + 8LL),
                v158,
                &v169,
                0LL,
                0,
                0LL,
                0,
                v143) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v62, 2, 201482, v63, v61 + 8, v61, 0);
          NtfsAttachRepairInfoPriv((__int64)v62, 256, 0LL, (_LIST_ENTRY *)0x330003130ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v62, 3221225730LL, 201482LL);
          NtfsRaiseStatusInternal((__int64)v62, -1073741566, v61 + 8, v61, 201482LL);
        }
        v14 = (char *)v149;
        v17 = *(_QWORD *)v149;
        *(_QWORD *)v179 = *(_QWORD *)v149;
        if ( v158 == 32 )
        {
          if ( *(_BYTE *)(v17 + 8) )
            goto LABEL_77;
          v19 = *(_DWORD *)(v17 + 16);
          v178 = v19;
          if ( v19 > v177 )
          {
            v157 += v19 - v177;
            v11 += v19 - v177;
            v173 = v11;
            DbgPrint(
              "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
              v19 - v177,
              v157,
              v11,
              v22,
              v19,
              Size);
            v177 = v19;
            if ( v157 > *(_DWORD *)(v166 + 360) )
            {
              local_unwind_0();
LABEL_77:
              v64 = *(void **)v156;
              NtfsAttachCorruption_BadOrOrphanFRS(v156[0], 2, 201511, (_DWORD)v14, v61 + 8, v61, 0);
              NtfsAttachRepairInfoPriv((__int64)v64, 256, 0LL, (_LIST_ENTRY *)0x3400031327LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v64, 3221225730LL, 201511LL);
              NtfsRaiseStatusInternal((__int64)v64, -1073741566, v61 + 8, v61, 201511LL);
            }
            v14 = (char *)v149;
          }
        }
        v12 = v61;
      }
      v145 = 0;
      v58 = (*(unsigned __int16 *)(v17 + 20) + v157 + 7) & 0xFFFFFFF8;
      v176 = *(__int64 **)v14;
      v187 = *((_QWORD *)v14 + 1);
      v59 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)(v12 + 8);
      NtfsPinMappedData(
        *(_QWORD *)v156,
        *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
        v59 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(v12 + 96) + 360LL),
        v14 + 16);
      if ( *(_DWORD *)(v187 + 28) - *(_DWORD *)(v187 + 24) >= (int)(v58 - *((_DWORD *)v176 + 1)) )
        break;
      MakeRoomForAttribute(v156[0], v147[0]);
      v14 = (char *)v149;
      v12 = *(_QWORD *)v147;
    }
    v29 = v149;
    v28 = (LARGE_INTEGER *)*((_QWORD *)v149 + 1);
    v170 = v28;
    v17 = *(_QWORD *)v149;
    *(_QWORD *)v179 = *(_QWORD *)v149;
  }
  else
  {
    v24 = *(_QWORD *)(v12 + 96);
    if ( *((_QWORD *)v14 + 6) )
      v25 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
    else
      v25 = *(unsigned int *)(v12 + 8);
    v26 = *(unsigned int *)(v24 + 360);
    FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 492);
    v27 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      v65 = *(void **)v156;
      NtfsAttachCorruption_BadOrOrphanFRS(
        v156[0],
        2,
        329301,
        (_DWORD)v14,
        *(_QWORD *)(v27 + 168) + 8LL,
        *(_QWORD *)(v27 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)v65, 256, 0LL, (_LIST_ENTRY *)0x6300050655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v65, 3221225730LL, 329301LL);
      NtfsRaiseStatusInternal((__int64)v65, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 329301LL);
    }
    if ( !CcPinMappedData(
            *(PFILE_OBJECT *)(v27 + 264),
            &FileOffset,
            v26,
            *(_DWORD *)(*(_QWORD *)v156 + 12LL) & 1,
            (PVOID *)v14 + 2) )
      NtfsRaiseStatusInternal(*(__int64 *)v156, -1073741608, 0, 0, 329315LL);
    if ( v10 )
    {
      v189 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), v10, v22);
      v10 += v189;
      Src = v10;
      v11 += v189;
      v173 = v11;
      v22 -= v189;
    }
    LODWORD(v28) = (_DWORD)v170;
    v29 = v149;
  }
  v30 = v17 - (_DWORD)v28;
  LODWORD(v187) = v17 - (_DWORD)v28;
  LODWORD(v31) = Size;
  if ( (_DWORD)Size )
  {
    v45 = v19 + *(_WORD *)(v17 + 20);
    v163 = v19 + *(unsigned __int16 *)(v17 + 20);
    if ( *((_QWORD *)v29 + 6) )
      v46 = *(unsigned int *)(*((_QWORD *)v29 + 4) + 16LL);
    else
      v46 = *(unsigned int *)(*(_QWORD *)v147 + 8LL);
    v47 = NtfsWriteLog(
            *(__int64 *)v156,
            *(_QWORD *)(v166 + 48),
            *((void **)v29 + 2),
            7,
            0LL,
            Size,
            7,
            0LL,
            0,
            v46 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v147 + 96LL) + 492LL),
            v30,
            v45,
            *(_DWORD *)(v166 + 360));
    v48 = v170;
    v170[1] = v47;
    v150 = 0;
    v49 = (LARGE_INTEGER *)((char *)v48 + v30);
    v172 = v49;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v66 = v48[4].QuadPart & 0xFFFFFFFFFFFFLL;
      LowPart_high = HIWORD(v48[5].u.LowPart);
      LODWORD(v142) = v49->LowPart;
      v141 = v66;
      LODWORD(Bcb) = v48[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v66, LowPart_high, Bcb, v66, v142);
      v48 = v170;
      v49 = v172;
    }
    v168 = (v163 + Size + 7) & 0xFFFFFFF8;
    HighPart = v49->HighPart;
    v176 = (__int64 *)v163;
    if ( v168 < HighPart )
    {
      v150 = 1;
      memset((char *)v49 + v163, 0, (unsigned int)Size);
      v49 = v172;
      HighPart = v172->HighPart;
      v48 = v170;
    }
    else
    {
      v176 = (__int64 *)v163;
    }
    memmove((char *)v49 + v168, (char *)v49 + HighPart, v48[3].LowPart - HighPart - v30);
    v51 = v168;
    v52 = v172;
    v170[3].LowPart += v168 - v172->HighPart;
    v52->HighPart = v51;
    v31 = (unsigned int)Size;
    v52[2].LowPart = (unsigned __int16)(v163 + Size - WORD2(v52[2].QuadPart));
    if ( !v150 )
    {
      memset((char *)v176 + (_QWORD)v52, 0, v31);
      LODWORD(v31) = Size;
    }
  }
  v32 = v154;
  if ( v22 || !(_DWORD)v31 && v154 )
  {
    v35 = v11 + *(unsigned __int16 *)(v17 + 20);
    v163 = v35;
    if ( v11 >= v19 )
    {
      v36 = 0LL;
      v190 = 0LL;
      v37 = 0;
      v168 = 0;
    }
    else
    {
      v36 = (__int64 *)(v17 + v35);
      v190 = v36;
      if ( v154 )
      {
        v37 = v19 - v11;
        v168 = v37;
      }
      else
      {
        v37 = v22;
        v168 = v22;
      }
    }
    v33 = v147[0];
    if ( *((_QWORD *)v149 + 6) )
      v38 = *(unsigned int *)(*((_QWORD *)v149 + 4) + 16LL);
    else
      v38 = *(unsigned int *)(*(_QWORD *)v147 + 8LL);
    v39 = NtfsWriteLog(
            *(__int64 *)v156,
            *(_QWORD *)(v166 + 48),
            *((void **)v149 + 2),
            7,
            (__int64 *)v10,
            v22,
            7,
            v36,
            v37,
            v38 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v147 + 96LL) + 492LL),
            v30,
            v35,
            *(_DWORD *)(v166 + 360));
    v40 = v170;
    v170[1] = v39;
    if ( v154 )
    {
      LODWORD(v170) = 1;
      v41 = 1;
    }
    else
    {
      LODWORD(v170) = 0;
      v41 = 0;
    }
    v145 = v41;
    v151 = 0;
    v42 = (char *)v40 + v30;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v68 = v40[4].QuadPart & 0xFFFFFFFFFFFFLL;
      v69 = HIWORD(v40[5].u.LowPart);
      LODWORD(v142) = *(_DWORD *)v42;
      v141 = v68;
      LODWORD(Bcb) = v40[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v68, v69, Bcb, v68, v142);
      v41 = v145;
    }
    if ( v41 )
    {
      LODWORD(v172) = (v22 + v163 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v172 < *((_DWORD *)v42 + 1) )
      {
        v151 = 1;
        if ( v22 )
        {
          v56 = &v42[v163];
          if ( v10 )
            memmove(v56, v10, v22);
          else
            memset(v56, 0, v22);
        }
      }
      v53 = *((unsigned int *)v42 + 1);
      v54 = v40[3].LowPart - (_DWORD)v53 - v30;
      v55 = (int)v172;
      memmove(&v42[(unsigned int)v172], &v42[v53], v54);
      v40[3].LowPart += v55 - *((_DWORD *)v42 + 1);
      *((_DWORD *)v42 + 1) = v55;
      v43 = v163;
      *((_DWORD *)v42 + 4) = (unsigned __int16)(v163 + v22 - *((_WORD *)v42 + 10));
    }
    else
    {
      v43 = v163;
    }
    if ( !v151 )
    {
      v44 = &v42[v43];
      if ( v10 )
        memmove(v44, v10, v22);
      else
        memset(v44, 0, v22);
    }
    v32 = v154;
  }
  else
  {
    v33 = v147[0];
  }
  if ( v32 )
  {
    if ( v158 != 128 )
    {
      Scb = NtfsCreateScb(v156[0], v33, v158, (unsigned int)&v169, 1, 0LL, 0LL);
      if ( Scb )
        *(_DWORD *)(Scb + 184) &= 0xFFFFFDDF;
    }
  }
  if ( (_BYTE *)v169.Buffer != v193 )
    ExFreePoolWithTag(v169.Buffer, 0);
}
