/*
 * XREFs of NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0
 * Callers:
 *     NtfsResidentWrite @ 0x1C0002C08 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsReplaceFileEas @ 0x1C00F3EB0 (NtfsReplaceFileEas.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C0109F88 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     NtfsCreateIndex @ 0x1C012632C (NtfsCreateIndex.c)
 *     NtfsGrowStandardInformation @ 0x1C0142788 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C01442CC (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0145268 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0148C54 (NtfsDeleteFromAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     NtfsSetFsLabelInfo @ 0x1C0149624 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C014A69C (NtfsUpdateAttributeTable.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01745B0 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01B95AC (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C01B9FA4 (NtfsZeroRangeInStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01F4B98 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01FCF80 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsSetReparsePointInternal @ 0x1C0203110 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C020BC44 (NtfsStoreSecurityDescriptor.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C021E910 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfChangeReparsePoint @ 0x1C022222C (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C024A1B0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_DLiD @ 0x1C003EC5C (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C00B9058 (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsZeroData @ 0x1C0128450 (NtfsZeroData.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01760AC (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        char a6,
        char a7,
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
  void *v28; // rdx
  unsigned int v29; // r12d
  size_t v30; // r8
  unsigned int v31; // ecx
  unsigned int v32; // r8d
  __int64 *v33; // r9
  int v34; // r15d
  int v35; // r14d
  __int64 v36; // r10
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER *v38; // rdi
  char v39; // dl
  char *v40; // r15
  __int64 v41; // rcx
  char *v42; // rcx
  __int64 v43; // rax
  __int16 v44; // r9
  __int64 v45; // r10
  LARGE_INTEGER v46; // rax
  LARGE_INTEGER *v47; // rcx
  LARGE_INTEGER *v48; // r10
  unsigned int HighPart; // r9d
  unsigned int v50; // r8d
  __int64 v51; // rdx
  __int64 v52; // rdx
  size_t v53; // r8
  int v54; // r12d
  char *v55; // rcx
  char i; // al
  unsigned int v57; // r12d
  __int64 v58; // r8
  void *v59; // r12
  __int64 v60; // r12
  __int64 v61; // rdi
  int v62; // r9d
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // r8
  int LowPart_high; // r9d
  __int64 v67; // r8
  int v68; // r9d
  unsigned int v69; // eax
  WCHAR *v70; // rax
  __int64 v71; // rdi
  __int64 v72; // r12
  __int64 v73; // r14
  char *Scb; // rsi
  unsigned int v75; // r15d
  int v76; // r9d
  unsigned int v77; // ecx
  unsigned __int8 v78; // al
  USHORT v79; // ax
  WCHAR *Buffer; // rcx
  unsigned int v81; // r15d
  __int64 v82; // rdx
  __int64 *v83; // r8
  unsigned int v84; // edx
  char *PoolWithTag; // r13
  char v86; // r9
  char v87; // r10
  bool v88; // zf
  signed __int64 v89; // r10
  int *v90; // r13
  int v91; // eax
  int v92; // r15d
  __int64 v93; // rcx
  _FILE_OBJECT *v94; // rdx
  char v95; // r9
  void *v96; // rsi
  int v97; // r9d
  __int64 v98; // rax
  unsigned int v99; // edi
  unsigned int v100; // r15d
  unsigned int v101; // r12d
  unsigned int v102; // r12d
  unsigned int v103; // edx
  unsigned int v104; // ecx
  unsigned int v105; // r15d
  __int64 v106; // rdx
  unsigned int v107; // edi
  unsigned int v108; // eax
  unsigned int v109; // ecx
  unsigned int v110; // r12d
  unsigned int v111; // edx
  char *v112; // rdi
  char **v113; // r13
  volatile signed __int32 *v114; // r12
  volatile signed __int32 v115; // ecx
  int *v116; // r15
  int v117; // edx
  int v118; // edx
  __int64 *v119; // r13
  unsigned int v120; // edi
  unsigned int v121; // edi
  __int64 v122; // r15
  unsigned int v123; // edi
  unsigned int v124; // r15d
  signed __int64 v125; // rdx
  signed __int64 v126; // r15
  signed __int64 *v127; // r12
  signed __int64 v128; // rcx
  signed __int64 v129; // r15
  signed __int64 *v130; // r12
  __int64 v131; // rdi
  __int64 *v132; // r8
  int v133; // edx
  signed __int64 v134; // rcx
  signed __int64 v135; // r15
  signed __int64 *v136; // r15
  signed __int64 v137; // rcx
  signed __int64 v138; // rdi
  __int64 v139; // rax
  __int64 v140; // rcx
  int v141; // ebx
  __int64 v142; // [rsp+0h] [rbp-218h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1F8h]
  __int64 v144; // [rsp+28h] [rbp-1F0h]
  __int64 v145; // [rsp+30h] [rbp-1E8h]
  __int64 v146; // [rsp+48h] [rbp-1D0h]
  int v147; // [rsp+50h] [rbp-1C8h]
  unsigned int v148; // [rsp+60h] [rbp-1B8h]
  char v149; // [rsp+70h] [rbp-1A8h]
  void *v150; // [rsp+78h] [rbp-1A0h]
  char v151; // [rsp+80h] [rbp-198h]
  int v152[2]; // [rsp+88h] [rbp-190h]
  char v153; // [rsp+90h] [rbp-188h]
  char v154; // [rsp+91h] [rbp-187h]
  char v155; // [rsp+92h] [rbp-186h]
  char v156; // [rsp+93h] [rbp-185h]
  char v157; // [rsp+94h] [rbp-184h]
  unsigned int v158; // [rsp+98h] [rbp-180h]
  unsigned int Size; // [rsp+9Ch] [rbp-17Ch]
  unsigned int Size_4; // [rsp+A0h] [rbp-178h]
  unsigned int v161; // [rsp+A4h] [rbp-174h]
  char v162; // [rsp+A8h] [rbp-170h]
  __int64 v163; // [rsp+B0h] [rbp-168h]
  PVOID v164; // [rsp+B8h] [rbp-160h] BYREF
  __int64 *v165; // [rsp+C0h] [rbp-158h]
  __int64 *v166; // [rsp+C8h] [rbp-150h]
  unsigned int v167; // [rsp+D0h] [rbp-148h]
  void *v168; // [rsp+D8h] [rbp-140h] BYREF
  int v169[2]; // [rsp+E0h] [rbp-138h]
  unsigned int v170; // [rsp+E8h] [rbp-130h]
  unsigned int v171; // [rsp+ECh] [rbp-12Ch]
  size_t v172; // [rsp+F0h] [rbp-128h]
  UNICODE_STRING v173; // [rsp+F8h] [rbp-120h] BYREF
  __int64 v174; // [rsp+108h] [rbp-110h] BYREF
  unsigned int v175; // [rsp+110h] [rbp-108h]
  unsigned int v176; // [rsp+118h] [rbp-100h]
  LARGE_INTEGER *v177; // [rsp+120h] [rbp-F8h]
  unsigned int v178; // [rsp+128h] [rbp-F0h]
  char v179[4]; // [rsp+12Ch] [rbp-ECh] BYREF
  void *Src; // [rsp+130h] [rbp-E8h]
  unsigned int v181; // [rsp+138h] [rbp-E0h]
  unsigned int v182; // [rsp+13Ch] [rbp-DCh]
  unsigned int v183; // [rsp+140h] [rbp-D8h]
  int v184[2]; // [rsp+148h] [rbp-D0h]
  int v185[2]; // [rsp+150h] [rbp-C8h]
  PVOID v186; // [rsp+158h] [rbp-C0h]
  int v187[2]; // [rsp+160h] [rbp-B8h]
  signed int v188; // [rsp+168h] [rbp-B0h]
  __int64 v189; // [rsp+170h] [rbp-A8h]
  __int64 v190; // [rsp+178h] [rbp-A0h]
  void *v191; // [rsp+180h] [rbp-98h]
  unsigned int v192; // [rsp+188h] [rbp-90h]
  LARGE_INTEGER *v193; // [rsp+190h] [rbp-88h]
  LARGE_INTEGER FileOffset; // [rsp+198h] [rbp-80h] BYREF
  __int64 *v195; // [rsp+1A0h] [rbp-78h]
  _WORD v196[4]; // [rsp+1A8h] [rbp-70h] BYREF
  __int64 v197; // [rsp+1B0h] [rbp-68h]
  __int64 *v198; // [rsp+1B8h] [rbp-60h]
  _BYTE v199[16]; // [rsp+1C0h] [rbp-58h] BYREF

  v198 = &v142;
  v10 = a4;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v152 = a2;
  *(_QWORD *)v169 = a1;
  *(_QWORD *)v187 = a1;
  *(_QWORD *)v184 = a2;
  v175 = a3;
  Src = a4;
  v14 = (char *)a10;
  v150 = a10;
  v191 = a10;
  v166 = *(__int64 **)(a2 + 96);
  v165 = v166;
  v15 = 0;
  v162 = 0;
  Size = 0;
  v164 = 0LL;
  v186 = 0LL;
  *(_DWORD *)&v173.Length = 0;
  v173.Buffer = (PWCH)v199;
  v16 = (LARGE_INTEGER *)a10[1];
  v177 = v16;
  v193 = v16;
  v17 = *a10;
  *(_QWORD *)v185 = v17;
  v161 = *(_DWORD *)v17;
  v178 = v161;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v141 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201225, (_DWORD)a10, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031209LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201225LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v141, v152[0], 201225LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v183 = v19;
  v182 = v19;
  if ( a6 )
  {
    v22 = Length;
    Size_4 = v11 + Length;
    v20 = v11 + Length - v19;
    v158 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v188 = v21;
    v12 = *(_QWORD *)v152;
    if ( v11 + Length > *((_DWORD *)v166 + 88) )
    {
      v15 = 1;
      v162 = 1;
    }
  }
  else
  {
    Size_4 = v19;
    v20 = 0;
    v158 = 0;
    v21 = 0;
    v188 = 0;
    v22 = Length;
  }
  if ( !v10 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v69 = v22 + v11 - v19;
    v11 += v22;
    v175 = v11;
    v22 = 0;
    Length = 0;
LABEL_104:
    Size = v69;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v69 = v11 - v19;
    goto LABEL_104;
  }
LABEL_7:
  if ( v18
    || v15
    || (v23 = v16[3].HighPart - v16[3].LowPart, v21 > (int)v23)
    && (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 >= *((_DWORD *)v166 + 84)) )
  {
    v71 = *(_QWORD *)v185;
    v196[0] = 2 * *(unsigned __int8 *)(*(_QWORD *)v185 + 9LL);
    v196[1] = v196[0];
    v197 = *(_QWORD *)v185 + *(unsigned __int16 *)(*(_QWORD *)v185 + 10LL);
    v72 = *(_QWORD *)v184;
    v73 = *(_QWORD *)v187;
    Scb = (char *)NtfsCreateScb(v187[0], v184[0], **(_DWORD **)v185, (unsigned int)v196, 0, 0LL, (__int64)v179);
    v150 = Scb;
    NtfsSnapshotScb(v73, (__int64)Scb);
    v153 = 0;
    v156 = 0;
    v157 = 0;
    v151 = 0;
    if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v73, Scb, v71);
      NtfsSnapshotScb(v73, (__int64)Scb);
    }
    v75 = Size_4;
    if ( v178 == 32 && a6 && Size_4 > *((_DWORD *)Scb + 8) )
      v153 = 1;
    v163 = Size_4;
    *(_QWORD *)v187 = Size_4 - *((_QWORD *)Scb + 4);
    v174 = v175;
    if ( *(_BYTE *)(v71 + 8) )
    {
      NtfsCreateInternalAttributeStream(v73, (__int64)Scb, 1, 0, (__int64)L",.", 0LL);
    }
    else
    {
      v119 = (__int64 *)v191;
      NtfsConvertToNonresident(v73, v72, (int *)v71, a8, v191);
      v71 = *v119;
      *(_QWORD *)v185 = *v119;
    }
    if ( *(_DWORD *)(v71 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v73, 2, 201814, v76, v72 + 8, v72, 0);
      NtfsAttachRepairInfoPriv(v73, 256, v71, (_LIST_ENTRY *)0x3500031456LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v73, 3221225730LL, 201814LL);
      NtfsRaiseStatusInternal(v73, -1073741566, v72 + 8, v72, 201814LL);
    }
    v77 = *(_DWORD *)(v71 + 40);
    if ( v75 <= v77 )
    {
      v83 = v165;
      v111 = *((_DWORD *)v165 + 87);
      if ( v111 <= v77 - v75
        && (*((_DWORD *)Scb + 60) != 32 || v72 != *(_QWORD *)(v165[6] + 168) && 2 * (v111 + v75) < v77) )
      {
        v156 = 1;
      }
LABEL_131:
      v84 = Length;
      PoolWithTag = (char *)Src;
      if ( Length && Src )
      {
        v86 = a7;
      }
      else
      {
        v86 = a7;
        v87 = a6;
        if ( !a7 || !a6 )
        {
LABEL_133:
          v88 = v87 == 0;
          v89 = v163;
          if ( v88 )
          {
            v92 = v178;
            goto LABEL_137;
          }
          v90 = (int *)(Scb + 184);
          v91 = *((_DWORD *)Scb + 46);
          if ( (v91 & 0x20000) == 0 || *((_QWORD *)Scb + 4) >= v163 )
          {
LABEL_135:
            *((_QWORD *)Scb + 4) = v89;
            if ( !v86 )
            {
LABEL_136:
              v92 = v178;
              if ( v178 == 32 && *(__int64 *)v187 > 0 )
              {
                v139 = v83[13];
                if ( v139 )
                {
                  if ( v72 == *(_QWORD *)(v139 + 168) )
                  {
                    NtfsCheckSecurityFragmentation(v73, v83);
                    v89 = v163;
                    v83 = v165;
                  }
                }
              }
LABEL_137:
              v93 = *((_QWORD *)Scb + 5);
              if ( v93 < *((_QWORD *)Scb + 56) && (Scb[444] || (*((_DWORD *)Scb + 124) & 1) != 0) )
                *((_QWORD *)Scb + 56) = v93;
              if ( v156 )
              {
                if ( *((_DWORD *)Scb + 60) == 32 )
                  v163 = *((unsigned int *)v83 + 87) + v89;
                NtfsDeleteAllocation(v73, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
                if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
                {
                  *(_QWORD *)(v72 + 160) = *((_QWORD *)Scb + 57);
                  *(_QWORD *)(v72 + 168) = *((_QWORD *)Scb + 4);
                  *(_DWORD *)(v72 + 184) |= 0x40000008u;
                }
                if ( !v151 )
                  goto LABEL_145;
              }
              else
              {
                if ( a6 )
                {
                  v94 = (_FILE_OBJECT *)*((_QWORD *)Scb + 33);
                  if ( !v94 )
                  {
                    if ( a8 )
                    {
                      v140 = *(_QWORD *)(*(_QWORD *)(v73 + 72) + 184LL);
                      v94 = 0LL;
                      if ( *(_QWORD *)(*(_QWORD *)(v140 + 48) + 40LL) == *((_QWORD *)Scb + 34) + 16LL )
                        v94 = *(_FILE_OBJECT **)(v140 + 48);
                    }
                    else
                    {
                      NtfsCreateInternalAttributeStream(v73, (__int64)Scb, 0, 0, (__int64)L".0", 0LL);
                      v94 = (_FILE_OBJECT *)*((_QWORD *)Scb + 33);
                    }
                  }
                  NtfsSetBothCacheSizes(v73, v94, (struct _CC_FILE_SIZES *)Scb + 1, (__int64)Scb);
                  if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
                  {
                    *(_QWORD *)(v72 + 168) = *((_QWORD *)Scb + 4);
                    *(_DWORD *)(v72 + 184) |= 8u;
                  }
                  v95 = v151;
                  goto LABEL_144;
                }
                if ( !v151 )
                {
LABEL_145:
                  if ( v157 )
                  {
                    v96 = v191;
                    NtfsCleanupAttributeContext(v93, v191);
                    memset(v96, 0, 0x58uLL);
                    if ( !NtfsLookupInFileRecord(
                            v73,
                            v72,
                            (_DWORD *)(v72 + 8),
                            v92,
                            &v173,
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v96) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v73, 2, 202593, v97, v72 + 8, v72, 0);
                      NtfsAttachRepairInfoPriv(v73, 256, 0LL, (_LIST_ENTRY *)0x3600031761LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v73, 3221225730LL, 202593LL);
                      NtfsRaiseStatusInternal(v73, -1073741566, v72 + 8, v72, 202593LL);
                    }
                  }
                  if ( v186 )
                    ExFreePoolWithTag(v186, 0);
                  if ( (_BYTE *)v173.Buffer != v199 )
                    ExFreePoolWithTag(v173.Buffer, 0);
                  if ( v164 )
                    CcUnpinData(v164);
                  return;
                }
              }
              v95 = 1;
LABEL_144:
              NtfsWriteFileSizes(v73, (__int64)Scb, 0LL, v95, 1, 1);
              goto LABEL_145;
            }
            if ( (*v90 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202415LL);
                v89 = v163;
                v83 = v165;
              }
              Scb = (char *)v150;
            }
            v118 = *v90;
            if ( (*v90 & 0x20000) == 0 )
            {
LABEL_205:
              *((_QWORD *)Scb + 5) = v89;
              goto LABEL_136;
            }
            v136 = (signed __int64 *)(Scb + 448);
            v137 = *((_QWORD *)Scb + 56);
            if ( v137 >= v89 )
            {
              if ( *((_QWORD *)Scb + 5) <= v89 )
                goto LABEL_205;
              if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
              {
                if ( v89 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v138 = (v89 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v138 < v137 )
                  {
                    if ( (v118 & 0x200) != 0 && v137 != v138 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202415LL);
                        v89 = v163;
                        v83 = v165;
                      }
                      Scb = (char *)v150;
                    }
                    *v136 = v138;
                  }
                  goto LABEL_205;
                }
                if ( (v118 & 0x200) == 0 || v137 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_356;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_355;
              }
              else
              {
                if ( (v118 & 0x200) == 0 || v137 == v89 )
                  goto LABEL_356;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_355;
              }
            }
            else
            {
              if ( (v118 & 0x200) == 0 )
              {
LABEL_356:
                *v136 = v89;
                goto LABEL_205;
              }
              if ( !NtfsStatusDebugFlags )
              {
LABEL_355:
                Scb = (char *)v150;
                goto LABEL_356;
              }
            }
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202415LL);
            v89 = v163;
            v83 = v165;
            goto LABEL_355;
          }
          v130 = (signed __int64 *)(Scb + 448);
          v131 = *((_QWORD *)Scb + 56);
          if ( v163 < v131 )
            v131 = v163;
          v132 = (__int64 *)(Scb + 40);
          v166 = (__int64 *)(Scb + 40);
          if ( v131 <= *((_QWORD *)Scb + 5) )
          {
LABEL_332:
            v83 = v165;
            v72 = *(_QWORD *)v184;
            goto LABEL_135;
          }
          if ( (v91 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202412LL);
              v132 = v166;
              v89 = v163;
              v86 = a7;
            }
            Scb = (char *)v150;
          }
          v133 = *v90;
          if ( (*v90 & 0x20000) != 0 )
          {
            v134 = *v130;
            if ( *v130 < v131 )
            {
              if ( (v133 & 0x200) == 0 )
              {
LABEL_330:
                *v130 = v131;
                goto LABEL_331;
              }
              if ( !NtfsStatusDebugFlags )
              {
LABEL_329:
                Scb = (char *)v150;
                goto LABEL_330;
              }
LABEL_328:
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202412LL);
              v132 = v166;
              v89 = v163;
              v86 = a7;
              goto LABEL_329;
            }
            if ( *v132 > v131 )
            {
              if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
              {
                if ( v131 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v135 = (v131 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v135 < v134 )
                  {
                    if ( (v133 & 0x200) != 0 && v134 != v135 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202412LL);
                        v132 = v166;
                        v89 = v163;
                        v86 = a7;
                      }
                      Scb = (char *)v150;
                    }
                    *v130 = v135;
                  }
                  goto LABEL_331;
                }
                if ( (v133 & 0x200) == 0 || v134 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_330;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_329;
              }
              else
              {
                if ( (v133 & 0x200) == 0 || v134 == v131 )
                  goto LABEL_330;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_329;
              }
              goto LABEL_328;
            }
          }
LABEL_331:
          *v132 = v131;
          goto LABEL_332;
        }
      }
      v98 = *((_QWORD *)Scb + 5);
      if ( v174 >= v98 )
      {
        v99 = v174 - v98;
        v158 = v174 - v98;
        v149 = 0;
      }
      else
      {
        v158 = 0;
        v149 = 1;
        v99 = 0;
      }
      if ( v86 )
      {
        v100 = v98 & 0xFFF;
        v176 = v100;
        *(_QWORD *)v152 = v98 & 0xFFFFFFFFFFFFF000uLL;
        v101 = v99;
        while ( v99 )
        {
          v120 = v101;
          if ( 4096 - v100 <= v101 )
            v120 = 4096 - v100;
          LODWORD(v172) = v120;
          if ( v164 )
          {
            CcUnpinData(v164);
            v164 = 0LL;
          }
          v121 = v100 + v120;
          NtfsPinStream(v73, Scb, *(_QWORD *)v152, v121, &v164, &v168);
          v168 = (char *)v168 + v100;
          v148 = v121;
          LOWORD(v147) = v100;
          v122 = *(_QWORD *)v152;
          v123 = v172;
          NtfsWriteLog(v73, (__int64)Scb, v164, 8, 0LL, v172, 0, 0LL, 0, *(__int64 *)v152, v147, 0, v148);
          memset(v168, 0, v123);
          v101 -= v123;
          v158 = v101;
          *(_QWORD *)v152 = v122 + 4096;
          v100 = 0;
          v176 = 0;
          v99 = v101;
        }
        *(_QWORD *)v152 = v174 & 0xFFFFFFFFFFFFF000uLL;
        v102 = v174 & 0xFFF;
        v176 = v102;
        v103 = Length;
        v104 = Length;
        v170 = Length;
        if ( v149 )
        {
          v105 = *((_DWORD *)Scb + 10) - v174;
          v181 = v105;
          if ( v153 && v102 + Length > 0x1000 )
          {
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, Length, 0x4146744Eu);
            v186 = PoolWithTag;
            memmove(PoolWithTag, Src, Length);
            Src = PoolWithTag;
            v153 = 0;
            v104 = Length;
            v103 = Length;
          }
          if ( !a6 )
          {
            if ( v105 > v103 )
              v105 = v103;
            v181 = v105;
          }
          v106 = *(_QWORD *)v152;
          while ( v105 )
          {
            v107 = 4096 - v102;
            v108 = 4096 - v102;
            Size = 4096 - v102;
            if ( 4096 - v102 > v104 )
            {
              v108 = v104;
              Size = v104;
            }
            if ( v107 >= v105 )
              v107 = v105;
            if ( v107 > v108 )
              v109 = v107 + v102;
            else
              v109 = v108 + v102;
            v161 = v109;
            if ( v108 )
            {
              LODWORD(v172) = 8;
              v166 = (__int64 *)PoolWithTag;
            }
            else
            {
              LODWORD(v172) = 0;
              v166 = 0LL;
            }
            if ( v164 )
            {
              CcUnpinData(v164);
              v164 = 0LL;
              v106 = *(_QWORD *)v152;
            }
            NtfsPinStream(v73, Scb, v106, v161, &v164, &v168);
            v168 = (char *)v168 + v102;
            LOWORD(v147) = v102;
            v110 = Size;
            NtfsWriteLog(
              v73,
              (__int64)Scb,
              v164,
              v172,
              v166,
              Size,
              8,
              (__int64 *)v168,
              v107,
              *(__int64 *)v152,
              v147,
              0,
              v161);
            if ( v110 )
              memmove(v168, PoolWithTag, v110);
            v105 -= v107;
            v181 = v105;
            v104 = v170 - v110;
            v170 -= v110;
            v106 = *(_QWORD *)v152 + 4096LL;
            *(_QWORD *)v152 += 4096LL;
            v102 = 0;
            v176 = 0;
            PoolWithTag += Size;
            Src = PoolWithTag;
          }
        }
        else
        {
          v106 = *(_QWORD *)v152;
        }
        while ( v104 )
        {
          v124 = 4096 - v102;
          if ( 4096 - v102 > v104 )
            v124 = v104;
          if ( v164 )
          {
            CcUnpinData(v164);
            v164 = 0LL;
            v106 = *(_QWORD *)v152;
          }
          NtfsPinStream(v73, Scb, v106, v124, &v164, &v168);
          v168 = (char *)v168 + v102;
          NtfsWriteLog(
            v73,
            (__int64)Scb,
            v164,
            8,
            (__int64 *)PoolWithTag,
            v124,
            0,
            0LL,
            0,
            *(__int64 *)v152,
            v102,
            0,
            v124 + v102);
          memmove(v168, PoolWithTag, v124);
          v104 = v170 - v124;
          v170 -= v124;
          v106 = *(_QWORD *)v152 + 4096LL;
          *(_QWORD *)v152 += 4096LL;
          v102 = 0;
          v176 = 0;
          PoolWithTag += v124;
          Src = PoolWithTag;
        }
      }
      else
      {
        if ( v99 )
        {
          NtfsCheckpointCurrentTransaction(v73);
          if ( !(unsigned __int8)NtfsZeroData(v73, (int)Scb, *((PFILE_OBJECT *)Scb + 33), v99) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v73, 3221225688LL, 202350LL);
            NtfsRaiseStatusInternal(v73, -1073741608, 0, 0, 202350LL);
          }
          v84 = Length;
        }
        if ( !(unsigned __int8)CcCopyWriteEx(
                                 *((_QWORD *)Scb + 33),
                                 &v174,
                                 v84,
                                 *(_BYTE *)(v73 + 8) & 1,
                                 PoolWithTag,
                                 0LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v73, 3221225688LL, 202362LL);
          NtfsRaiseStatusInternal(v73, -1073741608, 0, 0, 202362LL);
        }
      }
      v112 = (char *)(v174 + Length);
      v113 = (char **)(Scb + 40);
      if ( (__int64)v112 <= *((_QWORD *)Scb + 5) )
      {
        v86 = a7;
        goto LABEL_192;
      }
      v114 = (volatile signed __int32 *)(Scb + 184);
      if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202380LL);
        Scb = (char *)v150;
      }
      v115 = *v114;
      if ( (*v114 & 0x20000) == 0 )
      {
LABEL_187:
        *v113 = v112;
        v86 = a7;
        if ( a7 )
          v151 = 1;
        if ( (*v114 & 4) == 0 )
          _InterlockedOr(v114, 4u);
        Scb = (char *)v150;
LABEL_192:
        v87 = a6;
        if ( !a6 )
        {
LABEL_199:
          v83 = v165;
          v72 = *(_QWORD *)v184;
          goto LABEL_133;
        }
        v116 = (int *)(Scb + 184);
        if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202406LL);
            v86 = a7;
            v87 = a6;
          }
          Scb = (char *)v150;
        }
        v117 = *v116;
        if ( (*v116 & 0x20000) == 0 )
        {
LABEL_198:
          *v113 = v112;
          goto LABEL_199;
        }
        v127 = (signed __int64 *)(Scb + 448);
        v128 = *((_QWORD *)Scb + 56);
        if ( v128 >= (__int64)v112 )
        {
          if ( (__int64)*v113 <= (__int64)v112 )
            goto LABEL_198;
          if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
          {
            if ( v112 != (char *)0x7FFFFFFFFFFFFFFFLL )
            {
              v129 = (unsigned __int64)(v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v129 < v128 )
              {
                if ( (v117 & 0x200) != 0 && v128 != v129 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202406LL);
                    v86 = a7;
                    v87 = a6;
                  }
                  Scb = (char *)v150;
                }
                *v127 = v129;
              }
              goto LABEL_198;
            }
            if ( (v117 & 0x200) == 0 || v128 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_297;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_296;
          }
          else
          {
            if ( (v117 & 0x200) == 0 || (char *)v128 == v112 )
              goto LABEL_297;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_296;
          }
        }
        else
        {
          if ( (v117 & 0x200) == 0 )
          {
LABEL_297:
            *v127 = (signed __int64)v112;
            goto LABEL_198;
          }
          if ( !NtfsStatusDebugFlags )
          {
LABEL_296:
            Scb = (char *)v150;
            goto LABEL_297;
          }
        }
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202406LL);
        v86 = a7;
        v87 = a6;
        goto LABEL_296;
      }
      v125 = *((_QWORD *)Scb + 56);
      if ( v125 >= (__int64)v112 )
      {
        if ( (__int64)*v113 <= (__int64)v112 )
          goto LABEL_187;
        if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
        {
          if ( v112 == (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v115 & 0x200) != 0 && v125 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202380LL);
            *((_QWORD *)Scb + 56) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v126 = (unsigned __int64)(v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v126 < v125 )
            {
              if ( (v115 & 0x200) != 0 && v125 != v126 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202380LL);
              *((_QWORD *)Scb + 56) = v126;
            }
          }
          goto LABEL_187;
        }
        if ( (v115 & 0x200) == 0 || (char *)v125 == v112 || !NtfsStatusDebugFlags )
        {
LABEL_272:
          *((_QWORD *)Scb + 56) = v112;
          goto LABEL_187;
        }
      }
      else if ( (v115 & 0x200) == 0 || !NtfsStatusDebugFlags )
      {
        goto LABEL_272;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202380LL);
      goto LABEL_272;
    }
    if ( a9 )
    {
      if ( !v173.Length )
      {
        v78 = *(_BYTE *)(v71 + 9);
        if ( v78 )
        {
          v79 = 2 * v78;
          v173.MaximumLength = v79;
          v173.Length = v79;
          if ( v79 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v79, 0x4146744Eu);
            v173.Buffer = Buffer;
            v79 = v173.Length;
          }
          else
          {
            Buffer = v173.Buffer;
          }
          if ( v79 )
            memmove(Buffer, (const void *)(v71 + *(unsigned __int16 *)(v71 + 10)), v79);
        }
      }
      v157 = 1;
      v77 = *(_DWORD *)(v71 + 40);
    }
    v81 = v75 - v77;
    v82 = v81;
    v190 = v81;
    if ( *((_DWORD *)Scb + 60) == 32 )
    {
      if ( v77 <= 0x4000 )
      {
        if ( v77 <= 0x1000 )
          goto LABEL_129;
        v82 = v81 + 4096LL;
      }
      else
      {
        v82 = v81 + 0x2000LL;
      }
      v190 = v82;
    }
LABEL_129:
    NtfsAddAllocation(
      v73,
      *((_FILE_OBJECT **)Scb + 33),
      (__int64)Scb,
      *(__int64 *)(v71 + 40) >> *((_BYTE *)v165 + 480),
      (v82 + *((unsigned int *)v165 + 118)) >> *((_BYTE *)v165 + 480),
      0,
      0LL);
    v83 = v165;
    if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v72 + 160) = *((_QWORD *)Scb + 57);
      *(_DWORD *)(v72 + 184) |= 0x40000000u;
    }
    goto LABEL_131;
  }
  if ( v21 > 0 || v20 && v161 != 128 )
  {
    v23 = *(unsigned __int8 *)(v17 + 9);
    LOWORD(v23) = 2 * v23;
    v173.MaximumLength = v23;
    v173.Length = v23;
    if ( (unsigned __int16)v23 > 0x10u )
    {
      v70 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
      v173.Buffer = v70;
      v23 = v173.Length;
      v14 = (char *)v150;
      v12 = *(_QWORD *)v152;
    }
    else
    {
      v70 = (WCHAR *)v199;
    }
    if ( (_WORD)v23 )
    {
      memmove(v70, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
      v14 = (char *)v150;
      v12 = *(_QWORD *)v152;
    }
  }
  if ( v21 > 0 )
  {
    for ( i = 1; ; i = v149 )
    {
      if ( !i )
      {
        NtfsCleanupAttributeContext(v23, v14);
        v59 = v150;
        memset(v150, 0, 0x58uLL);
        v146 = (__int64)v59;
        v60 = *(_QWORD *)v152;
        v61 = *(_QWORD *)v169;
        if ( !NtfsLookupInFileRecord(
                *(__int64 *)v169,
                *(__int64 *)v152,
                (_DWORD *)(*(_QWORD *)v152 + 8LL),
                v161,
                &v173,
                0LL,
                0,
                0LL,
                0,
                v146) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v61, 2, 201389, v62, v60 + 8, v60, 0);
          NtfsAttachRepairInfoPriv(v61, 256, 0LL, (_LIST_ENTRY *)0x33000312ADLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v61, 3221225730LL, 201389LL);
          NtfsRaiseStatusInternal(v61, -1073741566, v60 + 8, v60, 201389LL);
        }
        v14 = (char *)v150;
        v17 = *(_QWORD *)v150;
        *(_QWORD *)v185 = *(_QWORD *)v150;
        if ( v161 == 32 )
        {
          if ( *(_BYTE *)(v17 + 8) )
            goto LABEL_77;
          v19 = *(_DWORD *)(v17 + 16);
          v183 = v19;
          if ( v19 > v182 )
          {
            Size_4 += v19 - v182;
            v11 += v19 - v182;
            v175 = v11;
            DbgPrint(
              "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
              v19 - v182,
              Size_4,
              v11,
              v22,
              v19,
              Size);
            v182 = v19;
            if ( Size_4 > *((_DWORD *)v166 + 88) )
            {
              local_unwind_0();
LABEL_77:
              v63 = *(_QWORD *)v169;
              NtfsAttachCorruption_BadOrOrphanFRS(v169[0], 2, 201418, (_DWORD)v14, v60 + 8, v60, 0);
              NtfsAttachRepairInfoPriv(v63, 256, 0LL, (_LIST_ENTRY *)0x34000312CALL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v63, 3221225730LL, 201418LL);
              NtfsRaiseStatusInternal(v63, -1073741566, v60 + 8, v60, 201418LL);
            }
            v14 = (char *)v150;
          }
        }
        v12 = v60;
      }
      v149 = 0;
      v57 = (*(unsigned __int16 *)(v17 + 20) + Size_4 + 7) & 0xFFFFFFF8;
      v174 = *(_QWORD *)v14;
      v189 = *((_QWORD *)v14 + 1);
      v58 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)(v12 + 8);
      NtfsPinMappedData(
        *(_QWORD *)v169,
        *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
        v58 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 484LL),
        *(unsigned int *)(*(_QWORD *)(v12 + 96) + 352LL),
        v14 + 16);
      if ( *(_DWORD *)(v189 + 28) - *(_DWORD *)(v189 + 24) >= (int)(v57 - *(_DWORD *)(v174 + 4)) )
        break;
      MakeRoomForAttribute(v169[0], v152[0]);
      v14 = (char *)v150;
      v12 = *(_QWORD *)v152;
    }
    v28 = v150;
    v177 = (LARGE_INTEGER *)*((_QWORD *)v150 + 1);
    v193 = v177;
    v17 = *(_QWORD *)v150;
    *(_QWORD *)v185 = *(_QWORD *)v150;
  }
  else
  {
    v24 = *(_QWORD *)(v12 + 96);
    if ( *((_QWORD *)v14 + 6) )
      v25 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
    else
      v25 = *(unsigned int *)(v12 + 8);
    v26 = *(unsigned int *)(v24 + 352);
    FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 484);
    v27 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      v64 = *(_QWORD *)v169;
      NtfsAttachCorruption_BadOrOrphanFRS(
        v169[0],
        2,
        329033,
        (_DWORD)v14,
        *(_QWORD *)(v27 + 168) + 8LL,
        *(_QWORD *)(v27 + 168),
        0);
      NtfsAttachRepairInfoPriv(v64, 256, 0LL, (_LIST_ENTRY *)0x6300050549LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v64, 3221225730LL, 329033LL);
      NtfsRaiseStatusInternal(v64, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 329033LL);
    }
    if ( !CcPinMappedData(
            *(PFILE_OBJECT *)(v27 + 264),
            &FileOffset,
            v26,
            *(_DWORD *)(*(_QWORD *)v169 + 8LL) & 1,
            (PVOID *)v14 + 2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(*(__int64 *)v169, 3221225688LL, 329047LL);
      NtfsRaiseStatusInternal(*(__int64 *)v169, -1073741608, 0, 0, 329047LL);
    }
    if ( v10 )
    {
      v192 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), v10, v22);
      v10 += v192;
      Src = v10;
      v11 += v192;
      v175 = v11;
      v22 -= v192;
    }
    v28 = v150;
  }
  v29 = v17 - (_DWORD)v177;
  LODWORD(v189) = v17 - (_DWORD)v177;
  LODWORD(v30) = Size;
  if ( Size )
  {
    v44 = v19 + *(_WORD *)(v17 + 20);
    v167 = v19 + *(unsigned __int16 *)(v17 + 20);
    if ( *((_QWORD *)v28 + 6) )
      v45 = *(unsigned int *)(*((_QWORD *)v28 + 4) + 16LL);
    else
      v45 = *(unsigned int *)(*(_QWORD *)v152 + 8LL);
    v46 = NtfsWriteLog(
            *(__int64 *)v169,
            v166[6],
            *((void **)v28 + 2),
            7,
            0LL,
            Size,
            7,
            0LL,
            0,
            v45 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v152 + 96LL) + 484LL),
            v29,
            v44,
            *((_DWORD *)v166 + 88));
    v47 = v177;
    v177[1] = v46;
    v154 = 0;
    v48 = (LARGE_INTEGER *)((char *)v47 + v29);
    v174 = (__int64)v48;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v65 = v47[4].QuadPart & 0xFFFFFFFFFFFFLL;
      LowPart_high = HIWORD(v47[5].u.LowPart);
      LODWORD(v145) = v48->LowPart;
      v144 = v65;
      LODWORD(Bcb) = v47[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v65, LowPart_high, Bcb, v65, v145);
      v47 = v177;
      v48 = (LARGE_INTEGER *)v174;
    }
    v171 = (v167 + Size + 7) & 0xFFFFFFF8;
    HighPart = v48->HighPart;
    v172 = v167;
    if ( v171 < HighPart )
    {
      v154 = 1;
      memset((char *)v48 + v167, 0, Size);
      v48 = (LARGE_INTEGER *)v174;
      HighPart = *(_DWORD *)(v174 + 4);
      v47 = v177;
    }
    else
    {
      v172 = v167;
    }
    memmove((char *)v48 + v171, (char *)v48 + HighPart, v47[3].LowPart - v29 - HighPart);
    v50 = v171;
    v51 = v174;
    v177[3].LowPart += v171 - *(_DWORD *)(v174 + 4);
    *(_DWORD *)(v51 + 4) = v50;
    v30 = Size;
    *(_DWORD *)(v51 + 16) = (unsigned __int16)(v167 + Size - *(_WORD *)(v51 + 20));
    if ( !v154 )
    {
      memset((void *)(v51 + v172), 0, v30);
      LODWORD(v30) = Size;
    }
  }
  v31 = v158;
  if ( v22 || !(_DWORD)v30 && v158 )
  {
    v32 = v11 + *(unsigned __int16 *)(v17 + 20);
    v167 = v32;
    if ( v11 >= v19 )
    {
      v33 = 0LL;
      v195 = 0LL;
      v34 = 0;
      v171 = 0;
    }
    else
    {
      v33 = (__int64 *)(v17 + v32);
      v195 = v33;
      if ( v158 )
      {
        v34 = v19 - v11;
        v171 = v34;
      }
      else
      {
        v34 = v22;
        v171 = v22;
      }
    }
    v35 = v152[0];
    if ( *((_QWORD *)v150 + 6) )
      v36 = *(unsigned int *)(*((_QWORD *)v150 + 4) + 16LL);
    else
      v36 = *(unsigned int *)(*(_QWORD *)v152 + 8LL);
    v37 = NtfsWriteLog(
            *(__int64 *)v169,
            v166[6],
            *((void **)v150 + 2),
            7,
            (__int64 *)v10,
            v22,
            7,
            v33,
            v34,
            v36 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v152 + 96LL) + 484LL),
            v29,
            v32,
            *((_DWORD *)v166 + 88));
    v38 = v177;
    v177[1] = v37;
    if ( v158 )
    {
      LODWORD(v177) = 1;
      v39 = 1;
    }
    else
    {
      LODWORD(v177) = 0;
      v39 = 0;
    }
    v149 = v39;
    v155 = 0;
    v40 = (char *)v38 + v29;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v67 = v38[4].QuadPart & 0xFFFFFFFFFFFFLL;
      v68 = HIWORD(v38[5].u.LowPart);
      LODWORD(v145) = *(_DWORD *)v40;
      v144 = v67;
      LODWORD(Bcb) = v38[5].HighPart;
      WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v67, v68, Bcb, v67, v145);
      v39 = v149;
    }
    if ( v39 )
    {
      LODWORD(v172) = (v22 + v167 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v172 < *((_DWORD *)v40 + 1) )
      {
        v155 = 1;
        if ( v22 )
        {
          v55 = &v40[v167];
          if ( v10 )
            memmove(v55, v10, v22);
          else
            memset(v55, 0, v22);
        }
      }
      v52 = *((unsigned int *)v40 + 1);
      v53 = v38[3].LowPart - (_DWORD)v52 - v29;
      v54 = v172;
      memmove(&v40[(unsigned int)v172], &v40[v52], v53);
      v38[3].LowPart += v54 - *((_DWORD *)v40 + 1);
      *((_DWORD *)v40 + 1) = v54;
      v41 = v167;
      *((_DWORD *)v40 + 4) = (unsigned __int16)(v167 + v22 - *((_WORD *)v40 + 10));
    }
    else
    {
      v41 = v167;
    }
    if ( !v155 )
    {
      v42 = &v40[v41];
      if ( v10 )
        memmove(v42, v10, v22);
      else
        memset(v42, 0, v22);
    }
    v31 = v158;
  }
  else
  {
    v35 = v152[0];
  }
  if ( v31 )
  {
    if ( v161 != 128 )
    {
      v43 = NtfsCreateScb(v169[0], v35, v161, (unsigned int)&v173, 1, 0LL, 0LL);
      if ( v43 )
        *(_DWORD *)(v43 + 184) &= 0xFFFFFDDF;
    }
  }
  if ( (_BYTE *)v173.Buffer != v199 )
    ExFreePoolWithTag(v173.Buffer, 0);
}
