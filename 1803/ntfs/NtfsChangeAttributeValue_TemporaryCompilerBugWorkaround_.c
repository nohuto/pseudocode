/*
 * XREFs of NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C0021ACC (NtfsResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C0046F1C (NtfsSetReparsePointInternal.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsReplaceFileEas @ 0x1C00E884C (NtfsReplaceFileEas.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00EB9F0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsCreateIndex @ 0x1C01148C4 (NtfsCreateIndex.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0132850 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C01344CC (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C0135CA4 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C013886C (NtfsDeleteFromAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C01393DC (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeTable @ 0x1C01396C0 (NtfsUpdateAttributeTable.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015B1D0 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C019E22C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D3A34 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01DB8E0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E6EF0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01FA028 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C0220D20 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015C6E4 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  LARGE_INTEGER v12; // r10
  PVOID *v14; // r8
  char v15; // r11
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rdi
  int v18; // r9d
  unsigned int v19; // r15d
  unsigned int v20; // edx
  signed int v21; // r13d
  unsigned int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r13
  void *v28; // rdx
  unsigned int v29; // r13d
  size_t v30; // r8
  unsigned int v31; // r8d
  __int64 *v32; // r9
  int v33; // r15d
  DWORD v34; // r14d
  __int64 v35; // r10
  LARGE_INTEGER v36; // rax
  LARGE_INTEGER *v37; // rdi
  char v38; // cl
  char v39; // al
  char *v40; // r15
  __int64 v41; // rcx
  char *v42; // rcx
  __int64 v43; // rax
  __int16 v44; // r10
  __int64 v45; // r9
  LARGE_INTEGER v46; // rax
  LARGE_INTEGER *v47; // rcx
  char *v48; // r9
  unsigned int v49; // r10d
  unsigned int v50; // r8d
  __int64 v51; // rdx
  __int64 v52; // rdx
  size_t v53; // r8
  int v54; // r13d
  char *v55; // rcx
  char v56; // al
  __int64 *v57; // r13
  bool v58; // zf
  LARGE_INTEGER v59; // rdi
  int v60; // r9d
  __int64 v61; // rbx
  DWORD LowPart; // ebx
  int v63; // esi
  __int64 v64; // rdi
  __int64 v65; // rbx
  unsigned int v66; // eax
  WCHAR *v67; // rax
  __int64 v68; // rdi
  __int64 v69; // r12
  __int64 v70; // r14
  char *Scb; // rsi
  int v72; // r8d
  unsigned int v73; // r15d
  int v74; // r9d
  unsigned int v75; // ecx
  unsigned __int8 v76; // al
  USHORT v77; // ax
  WCHAR *Buffer; // rcx
  unsigned int v79; // r15d
  __int64 v80; // rax
  size_t v81; // r9
  unsigned int v82; // edx
  char *PoolWithTag; // r13
  char v84; // cl
  char v85; // r10
  signed __int64 v86; // r10
  int *v87; // r13
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // rdx
  char v91; // r9
  void *v92; // rsi
  int v93; // r9d
  __int64 v94; // rax
  unsigned int v95; // edi
  unsigned int v96; // r15d
  unsigned int v97; // r12d
  unsigned int v98; // r12d
  unsigned int v99; // edx
  unsigned int v100; // ecx
  unsigned int v101; // r15d
  LARGE_INTEGER v102; // rdx
  unsigned int v103; // edi
  unsigned int v104; // eax
  ULONG v105; // ecx
  unsigned int v106; // r12d
  unsigned int v107; // edx
  signed __int64 v108; // rdi
  signed __int64 *v109; // r8
  volatile signed __int32 *v110; // r13
  volatile signed __int32 v111; // ecx
  int *v112; // r15
  int v113; // edx
  int v114; // edx
  __int64 *v115; // r13
  unsigned int v116; // edi
  ULONG v117; // edi
  LARGE_INTEGER v118; // r15
  unsigned int v119; // edi
  ULONG v120; // r15d
  signed __int64 v121; // rdx
  signed __int64 v122; // r15
  signed __int64 *v123; // r12
  signed __int64 v124; // rcx
  signed __int64 v125; // r15
  signed __int64 *v126; // r12
  signed __int64 v127; // rdi
  signed __int64 *v128; // r8
  int v129; // edx
  signed __int64 v130; // rcx
  signed __int64 v131; // r15
  signed __int64 *v132; // r15
  signed __int64 v133; // rcx
  signed __int64 v134; // rdi
  __int64 v135; // rax
  __int64 v136; // rcx
  int v137; // esi
  __int64 v138; // [rsp+0h] [rbp-208h] BYREF
  int v139; // [rsp+50h] [rbp-1B8h]
  ULONG v140; // [rsp+60h] [rbp-1A8h]
  void *v141; // [rsp+70h] [rbp-198h]
  char v142; // [rsp+78h] [rbp-190h]
  char v143; // [rsp+79h] [rbp-18Fh]
  LARGE_INTEGER v144; // [rsp+80h] [rbp-188h]
  char *v145; // [rsp+88h] [rbp-180h]
  char v146; // [rsp+90h] [rbp-178h]
  char v147; // [rsp+91h] [rbp-177h]
  char v148; // [rsp+92h] [rbp-176h]
  char v149; // [rsp+93h] [rbp-175h]
  char v150; // [rsp+94h] [rbp-174h]
  unsigned int Size; // [rsp+98h] [rbp-170h]
  unsigned int Size_4; // [rsp+9Ch] [rbp-16Ch]
  size_t v153; // [rsp+A0h] [rbp-168h]
  unsigned int v154; // [rsp+A8h] [rbp-160h]
  ULONG v155; // [rsp+ACh] [rbp-15Ch]
  char v156; // [rsp+B0h] [rbp-158h]
  signed __int64 v157; // [rsp+B8h] [rbp-150h]
  PVOID Bcb; // [rsp+C0h] [rbp-148h] BYREF
  unsigned int v159; // [rsp+C8h] [rbp-140h]
  size_t v160; // [rsp+D0h] [rbp-138h]
  void *v161; // [rsp+D8h] [rbp-130h] BYREF
  unsigned int v162; // [rsp+E0h] [rbp-128h]
  unsigned int v163; // [rsp+E4h] [rbp-124h]
  UNICODE_STRING v164; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v165; // [rsp+F8h] [rbp-110h]
  unsigned int v166; // [rsp+100h] [rbp-108h]
  unsigned int v167; // [rsp+108h] [rbp-100h]
  LARGE_INTEGER *v168; // [rsp+110h] [rbp-F8h]
  ULONG v169; // [rsp+118h] [rbp-F0h]
  char v170[4]; // [rsp+11Ch] [rbp-ECh] BYREF
  void *Src; // [rsp+120h] [rbp-E8h]
  __int64 v172; // [rsp+128h] [rbp-E0h] BYREF
  unsigned int v173; // [rsp+130h] [rbp-D8h]
  unsigned int v174; // [rsp+134h] [rbp-D4h]
  unsigned int v175; // [rsp+138h] [rbp-D0h]
  __int64 *v176; // [rsp+140h] [rbp-C8h]
  __int64 v177; // [rsp+148h] [rbp-C0h]
  signed int v178; // [rsp+150h] [rbp-B8h]
  PVOID v179; // [rsp+158h] [rbp-B0h]
  int v180[2]; // [rsp+160h] [rbp-A8h]
  __int64 v181; // [rsp+168h] [rbp-A0h]
  void *v182; // [rsp+170h] [rbp-98h]
  unsigned int v183; // [rsp+178h] [rbp-90h]
  LARGE_INTEGER *v184; // [rsp+180h] [rbp-88h]
  LARGE_INTEGER FileOffset; // [rsp+188h] [rbp-80h] BYREF
  __int64 *v186; // [rsp+190h] [rbp-78h]
  int v187; // [rsp+198h] [rbp-70h]
  _WORD v188[4]; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 v189; // [rsp+1A8h] [rbp-60h]
  __int64 *v190; // [rsp+1B0h] [rbp-58h]
  _BYTE v191[16]; // [rsp+1B8h] [rbp-50h] BYREF

  v190 = &v138;
  v10 = a4;
  v11 = a3;
  v12.QuadPart = a2;
  v144.QuadPart = a2;
  v145 = (char *)a1;
  *(_QWORD *)v180 = a1;
  v165 = a2;
  v166 = a3;
  Src = a4;
  v14 = (PVOID *)a10;
  v141 = a10;
  v182 = a10;
  v160 = *(_QWORD *)(a2 + 88);
  v153 = v160;
  v15 = 0;
  v156 = 0;
  Size = 0;
  Bcb = 0LL;
  v179 = 0LL;
  *(_DWORD *)&v164.Length = 0;
  v164.Buffer = (PWCH)v191;
  v16 = (LARGE_INTEGER *)a10[1];
  v168 = v16;
  v184 = v16;
  v17 = *a10;
  v177 = v17;
  v155 = *(_DWORD *)v17;
  v169 = v155;
  v18 = *(unsigned __int8 *)(v17 + 8);
  if ( (_BYTE)v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v137 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200947, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x32000310F3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200947LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v137, v144.LowPart, 200947LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v175 = v19;
  v174 = v19;
  if ( a6 )
  {
    v22 = Length;
    v154 = v11 + Length;
    v20 = v11 + Length - v19;
    Size_4 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v178 = v21;
    v12 = v144;
    if ( v11 + Length > *(_DWORD *)(v160 + 352) )
    {
      v15 = 1;
      v156 = 1;
    }
  }
  else
  {
    v154 = v19;
    v20 = 0;
    Size_4 = 0;
    v21 = 0;
    v178 = 0;
    v22 = Length;
  }
  if ( !v10 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v66 = v22 + v11 - v19;
    v11 += v22;
    v166 = v11;
    v22 = 0;
    Length = 0;
LABEL_92:
    Size = v66;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v66 = v11 - v19;
    goto LABEL_92;
  }
LABEL_7:
  if ( (_BYTE)v18
    || v15
    || (v23 = v16[3].HighPart - v16[3].LowPart, v21 > (int)v23)
    && (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 >= *(_DWORD *)(v160 + 336)) )
  {
    v68 = v177;
    v188[0] = 2 * *(unsigned __int8 *)(v177 + 9);
    v188[1] = v188[0];
    v189 = v177 + *(unsigned __int16 *)(v177 + 10);
    v69 = v165;
    v70 = *(_QWORD *)v180;
    Scb = (char *)NtfsCreateScb(v180[0], v165, *(_DWORD *)v177, (unsigned int)v188, 0, 0LL, (__int64)v170);
    v141 = Scb;
    NtfsSnapshotScb(v70, (__int64)Scb);
    v143 = 0;
    v149 = 0;
    v150 = 0;
    v142 = 0;
    if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(v70, Scb, v68);
      NtfsSnapshotScb(v70, (__int64)Scb);
    }
    v73 = v154;
    if ( v169 == 32 && a6 && v154 > *((_DWORD *)Scb + 8) )
      v143 = 1;
    v157 = v154;
    *(_QWORD *)v180 = v154 - *((_QWORD *)Scb + 4);
    v172 = v166;
    if ( *(_BYTE *)(v68 + 8) )
    {
      LOBYTE(v72) = 1;
      NtfsCreateInternalAttributeStream(v70, (_DWORD)Scb, v72, 0, (__int64)L",.", 0LL);
    }
    else
    {
      v115 = (__int64 *)v182;
      NtfsConvertToNonresident(v70, v69, (__int64)v182);
      v68 = *v115;
      v177 = *v115;
    }
    if ( *(_DWORD *)(v68 + 44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v70, 2, 201536, v74, v69 + 8, v69, 0);
      NtfsAttachRepairInfoPriv(v70, 256, v68, (_LIST_ENTRY *)0x3500031340LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v70, 3221225730LL, 201536LL);
      NtfsRaiseStatusInternal(v70, -1073741566, v69 + 8, v69, 201536LL);
    }
    v75 = *(_DWORD *)(v68 + 40);
    if ( v73 <= v75 )
    {
      v81 = v153;
      v107 = *(_DWORD *)(v153 + 348);
      if ( v107 <= v75 - v73
        && (*((_DWORD *)Scb + 60) != 32 || v69 != *(_QWORD *)(*(_QWORD *)(v153 + 48) + 168LL) && 2 * (v107 + v73) < v75) )
      {
        v149 = 1;
      }
LABEL_120:
      v82 = Length;
      PoolWithTag = (char *)Src;
      if ( Length && Src )
      {
        v84 = a7;
      }
      else
      {
        v84 = a7;
        v85 = a6;
        if ( !a7 || !a6 )
        {
LABEL_122:
          v58 = v85 == 0;
          v86 = v157;
          if ( v58 )
            goto LABEL_126;
          v87 = (int *)(Scb + 184);
          v88 = *((_DWORD *)Scb + 46);
          if ( (v88 & 0x20000) == 0 || *((_QWORD *)Scb + 4) >= v157 )
          {
LABEL_124:
            *((_QWORD *)Scb + 4) = v86;
            if ( !v84 )
            {
LABEL_125:
              if ( v169 == 32 && *(__int64 *)v180 > 0 )
              {
                v135 = *(_QWORD *)(v81 + 104);
                if ( v135 )
                {
                  if ( v69 == *(_QWORD *)(v135 + 168) )
                  {
                    NtfsCheckSecurityFragmentation(v70, v81);
                    v86 = v157;
                    v81 = v153;
                  }
                }
              }
LABEL_126:
              v89 = *((_QWORD *)Scb + 5);
              if ( v89 < *((_QWORD *)Scb + 56) && (Scb[444] || (*((_DWORD *)Scb + 124) & 1) != 0) )
                *((_QWORD *)Scb + 56) = v89;
              if ( v149 )
              {
                if ( *((_DWORD *)Scb + 60) == 32 )
                  v157 = *(unsigned int *)(v81 + 348) + v86;
                NtfsDeleteAllocation(v70, -1, 1, 0);
                if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
                {
                  *(_QWORD *)(v69 + 144) = *((_QWORD *)Scb + 57);
                  *(_QWORD *)(v69 + 152) = *((_QWORD *)Scb + 4);
                  *(_DWORD *)(v69 + 168) |= 0x40000008u;
                }
                if ( !v142 )
                  goto LABEL_134;
              }
              else
              {
                if ( a6 )
                {
                  v90 = *((_QWORD *)Scb + 33);
                  if ( !v90 )
                  {
                    if ( a8 )
                    {
                      v136 = *(_QWORD *)(*(_QWORD *)(v70 + 72) + 184LL);
                      v90 = 0LL;
                      if ( *(_QWORD *)(*(_QWORD *)(v136 + 48) + 40LL) == *((_QWORD *)Scb + 34) + 16LL )
                        v90 = *(_QWORD *)(v136 + 48);
                    }
                    else
                    {
                      NtfsCreateInternalAttributeStream(v70, (_DWORD)Scb, 0, 0, (__int64)L".0", 0LL);
                      v90 = *((_QWORD *)Scb + 33);
                    }
                  }
                  NtfsSetBothCacheSizes(v70, v90, (unsigned __int64 *)Scb + 3, (__int64)Scb);
                  if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
                  {
                    *(_QWORD *)(v69 + 152) = *((_QWORD *)Scb + 4);
                    *(_DWORD *)(v69 + 168) |= 8u;
                  }
                  v91 = v142;
                  goto LABEL_133;
                }
                if ( !v142 )
                {
LABEL_134:
                  if ( v150 )
                  {
                    v92 = v182;
                    NtfsCleanupAttributeContext(v89, v182);
                    memset(v92, 0, 0x58uLL);
                    if ( !(unsigned __int8)NtfsLookupInFileRecord(v70, v69, &v164, 0LL, 0, 0LL, 0, (_DWORD)v92) )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(v70, 2, 202315, v93, v69 + 8, v69, 0);
                      NtfsAttachRepairInfoPriv(v70, 256, 0LL, (_LIST_ENTRY *)0x360003164BLL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v70, 3221225730LL, 202315LL);
                      NtfsRaiseStatusInternal(v70, -1073741566, v69 + 8, v69, 202315LL);
                    }
                  }
                  if ( v179 )
                    ExFreePoolWithTag(v179, 0);
                  if ( (_BYTE *)v164.Buffer != v191 )
                    ExFreePoolWithTag(v164.Buffer, 0);
                  if ( Bcb )
                    CcUnpinData(Bcb);
                  return;
                }
              }
              v91 = 1;
LABEL_133:
              NtfsWriteFileSizes(v70, (__int64)Scb, 0LL, v91, 1, 1);
              goto LABEL_134;
            }
            if ( (*v87 & 0x200) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202137LL);
                v86 = v157;
                v81 = v153;
              }
              Scb = (char *)v141;
            }
            v114 = *v87;
            if ( (*v87 & 0x20000) == 0 )
            {
LABEL_193:
              *((_QWORD *)Scb + 5) = v86;
              goto LABEL_125;
            }
            v132 = (signed __int64 *)(Scb + 448);
            v133 = *((_QWORD *)Scb + 56);
            if ( v133 >= v86 )
            {
              if ( *((_QWORD *)Scb + 5) <= v86 )
                goto LABEL_193;
              if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
              {
                if ( v86 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v134 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v134 < v133 )
                  {
                    if ( (v114 & 0x200) != 0 && v133 != v134 )
                    {
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202137LL);
                        v86 = v157;
                        v81 = v153;
                      }
                      Scb = (char *)v141;
                    }
                    *v132 = v134;
                  }
                  goto LABEL_193;
                }
                if ( (v114 & 0x200) == 0 || v133 == 0x7FFFFFFFFFFFFFFFLL )
                  goto LABEL_346;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_345;
              }
              else
              {
                if ( (v114 & 0x200) == 0 || v133 == v86 )
                  goto LABEL_346;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_345;
              }
            }
            else
            {
              if ( (v114 & 0x200) == 0 )
              {
LABEL_346:
                *v132 = v86;
                goto LABEL_193;
              }
              if ( !NtfsStatusDebugFlags )
              {
LABEL_345:
                Scb = (char *)v141;
                goto LABEL_346;
              }
            }
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202137LL);
            v86 = v157;
            v81 = v153;
            goto LABEL_345;
          }
          v126 = (signed __int64 *)(Scb + 448);
          v127 = *((_QWORD *)Scb + 56);
          if ( v157 < v127 )
            v127 = v157;
          v128 = (signed __int64 *)(Scb + 40);
          v145 = Scb + 40;
          if ( v127 <= *((_QWORD *)Scb + 5) )
          {
LABEL_322:
            v69 = v165;
            goto LABEL_124;
          }
          if ( (v88 & 0x200) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202134LL);
              v128 = (signed __int64 *)v145;
              v86 = v157;
              v81 = v153;
              v84 = a7;
            }
            Scb = (char *)v141;
          }
          v129 = *v87;
          if ( (*v87 & 0x20000) == 0 )
          {
LABEL_321:
            *v128 = v127;
            goto LABEL_322;
          }
          v130 = *v126;
          if ( *v126 >= v127 )
          {
            if ( *v128 <= v127 )
            {
LABEL_320:
              v84 = a7;
              goto LABEL_321;
            }
            if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
            {
              if ( v127 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v131 = (v127 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v131 < v130 )
                {
                  if ( (v129 & 0x200) != 0 && v130 != v131 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202134LL);
                      v128 = (signed __int64 *)v145;
                      v86 = v157;
                      v81 = v153;
                    }
                    Scb = (char *)v141;
                  }
                  *v126 = v131;
                }
                goto LABEL_320;
              }
              if ( (v129 & 0x200) == 0 || v130 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_319;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_318;
            }
            else
            {
              if ( (v129 & 0x200) == 0 || v130 == v127 )
                goto LABEL_319;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_318;
            }
          }
          else
          {
            if ( (v129 & 0x200) == 0 )
            {
LABEL_319:
              *v126 = v127;
              goto LABEL_320;
            }
            if ( !NtfsStatusDebugFlags )
            {
LABEL_318:
              Scb = (char *)v141;
              goto LABEL_319;
            }
          }
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202134LL);
          v86 = v157;
          v81 = v153;
          v128 = (signed __int64 *)v145;
          goto LABEL_318;
        }
      }
      v94 = *((_QWORD *)Scb + 5);
      if ( v172 >= v94 )
      {
        v95 = v172 - v94;
        Size = v172 - v94;
        v148 = 0;
      }
      else
      {
        Size = 0;
        v148 = 1;
        v95 = 0;
      }
      if ( v84 )
      {
        v96 = v94 & 0xFFF;
        v167 = v96;
        v144.QuadPart = v94 & 0xFFFFFFFFFFFFF000uLL;
        v97 = v95;
        while ( v95 )
        {
          v116 = v97;
          if ( 4096 - v96 <= v97 )
            v116 = 4096 - v96;
          LODWORD(v160) = v116;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          v117 = v96 + v116;
          NtfsPinStream(v70, (__int64)Scb, v144, v117, &Bcb, &v161);
          v161 = (char *)v161 + v96;
          v140 = v117;
          LOWORD(v139) = v96;
          v118 = v144;
          v119 = v160;
          NtfsWriteLog(v70, (__int64)Scb, Bcb, 8, 0LL, v160, 0, 0LL, 0, v144.QuadPart, v139, 0, v140);
          memset(v161, 0, v119);
          v97 -= v119;
          Size = v97;
          v144.QuadPart = v118.QuadPart + 4096;
          v96 = 0;
          v167 = 0;
          v95 = v97;
        }
        v144.QuadPart = v172 & 0xFFFFFFFFFFFFF000uLL;
        v98 = v172 & 0xFFF;
        v167 = v98;
        v99 = Length;
        v100 = Length;
        v162 = Length;
        if ( v148 )
        {
          v101 = *((_DWORD *)Scb + 10) - v172;
          v173 = v101;
          if ( v143 && v98 + Length > 0x1000 )
          {
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, Length, 0x4146744Eu);
            v179 = PoolWithTag;
            memmove(PoolWithTag, Src, Length);
            Src = PoolWithTag;
            v143 = 0;
            v100 = Length;
            v99 = Length;
          }
          if ( !a6 )
          {
            if ( v101 > v99 )
              v101 = v99;
            v173 = v101;
          }
          v102 = v144;
          while ( v101 )
          {
            v103 = 4096 - v98;
            v104 = 4096 - v98;
            Size_4 = 4096 - v98;
            if ( 4096 - v98 > v100 )
            {
              v104 = v100;
              Size_4 = v100;
            }
            if ( v103 >= v101 )
              v103 = v101;
            if ( v103 > v104 )
              v105 = v103 + v98;
            else
              v105 = v104 + v98;
            v155 = v105;
            if ( v104 )
            {
              LODWORD(v160) = 8;
              v176 = (__int64 *)PoolWithTag;
            }
            else
            {
              LODWORD(v160) = 0;
              v176 = 0LL;
            }
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
              v102 = v144;
            }
            NtfsPinStream(v70, (__int64)Scb, v102, v155, &Bcb, &v161);
            v161 = (char *)v161 + v98;
            LOWORD(v139) = v98;
            v106 = Size_4;
            NtfsWriteLog(
              v70,
              (__int64)Scb,
              Bcb,
              v160,
              v176,
              Size_4,
              8,
              (__int64 *)v161,
              v103,
              v144.QuadPart,
              v139,
              0,
              v155);
            if ( v106 )
              memmove(v161, PoolWithTag, v106);
            v101 -= v103;
            v173 = v101;
            v100 = v162 - v106;
            v162 -= v106;
            v102.QuadPart = v144.QuadPart + 4096;
            v144.QuadPart += 4096LL;
            v98 = 0;
            v167 = 0;
            PoolWithTag += Size_4;
            Src = PoolWithTag;
          }
        }
        else
        {
          v102 = v144;
        }
        while ( v100 )
        {
          v120 = 4096 - v98;
          if ( 4096 - v98 > v100 )
            v120 = v100;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v102 = v144;
          }
          NtfsPinStream(v70, (__int64)Scb, v102, v120, &Bcb, &v161);
          v161 = (char *)v161 + v98;
          NtfsWriteLog(
            v70,
            (__int64)Scb,
            Bcb,
            8,
            (__int64 *)PoolWithTag,
            v120,
            0,
            0LL,
            0,
            v144.QuadPart,
            v98,
            0,
            v120 + v98);
          memmove(v161, PoolWithTag, v120);
          v100 = v162 - v120;
          v162 -= v120;
          v102.QuadPart = v144.QuadPart + 4096;
          v144.QuadPart += 4096LL;
          v98 = 0;
          v167 = 0;
          PoolWithTag += v120;
          Src = PoolWithTag;
        }
        v69 = v165;
      }
      else
      {
        if ( v95 )
        {
          NtfsCheckpointCurrentTransaction(v70);
          if ( !(unsigned __int8)NtfsZeroData(v70, (int)Scb, v95) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v70, 3221225688LL, 202072LL);
            NtfsRaiseStatusInternal(v70, -1073741608, 0, 0, 202072LL);
          }
          v82 = Length;
        }
        if ( !(unsigned __int8)CcCopyWriteEx(
                                 *((_QWORD *)Scb + 33),
                                 &v172,
                                 v82,
                                 *(_BYTE *)(v70 + 8) & 1,
                                 PoolWithTag,
                                 0LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v70, 3221225688LL, 202084LL);
          NtfsRaiseStatusInternal(v70, -1073741608, 0, 0, 202084LL);
        }
      }
      v108 = v172 + Length;
      v109 = (signed __int64 *)(Scb + 40);
      v145 = Scb + 40;
      if ( v108 <= *((_QWORD *)Scb + 5) )
      {
        v84 = a7;
        goto LABEL_180;
      }
      v110 = (volatile signed __int32 *)(Scb + 184);
      if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202102LL);
          v109 = (signed __int64 *)v145;
        }
        Scb = (char *)v141;
      }
      v111 = *v110;
      if ( (*v110 & 0x20000) == 0 )
      {
LABEL_177:
        *v109 = v108;
        v84 = a7;
        if ( a7 )
          v142 = 1;
        _InterlockedOr(v110, 4u);
        Scb = (char *)v141;
LABEL_180:
        v85 = a6;
        if ( !a6 )
        {
LABEL_187:
          v81 = v153;
          goto LABEL_122;
        }
        v112 = (int *)(Scb + 184);
        if ( (*((_DWORD *)Scb + 46) & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202128LL);
            v109 = (signed __int64 *)v145;
            v84 = a7;
            v85 = a6;
          }
          Scb = (char *)v141;
        }
        v113 = *v112;
        if ( (*v112 & 0x20000) == 0 )
        {
LABEL_186:
          *v109 = v108;
          goto LABEL_187;
        }
        v123 = (signed __int64 *)(Scb + 448);
        v124 = *((_QWORD *)Scb + 56);
        if ( v124 >= v108 )
        {
          if ( *v109 <= v108 )
          {
LABEL_286:
            v84 = a7;
            v69 = v165;
            goto LABEL_186;
          }
          if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
          {
            if ( v108 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v125 = (v108 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v125 < v124 )
              {
                if ( (v113 & 0x200) != 0 && v124 != v125 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202128LL);
                    v109 = (signed __int64 *)v145;
                    v85 = a6;
                  }
                  Scb = (char *)v141;
                }
                *v123 = v125;
              }
              goto LABEL_286;
            }
            if ( (v113 & 0x200) == 0 || v124 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_285;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_284;
          }
          else
          {
            if ( (v113 & 0x200) == 0 || v124 == v108 )
              goto LABEL_285;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_284;
          }
        }
        else
        {
          if ( (v113 & 0x200) == 0 )
          {
LABEL_285:
            *v123 = v108;
            goto LABEL_286;
          }
          if ( !NtfsStatusDebugFlags )
          {
LABEL_284:
            Scb = (char *)v141;
            goto LABEL_285;
          }
        }
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202128LL);
        v85 = a6;
        v109 = (signed __int64 *)v145;
        goto LABEL_284;
      }
      v121 = *((_QWORD *)Scb + 56);
      if ( v121 >= v108 )
      {
        if ( *v109 <= v108 )
          goto LABEL_177;
        if ( *(_QWORD *)(*((_QWORD *)Scb + 34) + 16LL) )
        {
          if ( v108 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v111 & 0x200) != 0 && v121 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202102LL);
              v109 = (signed __int64 *)v145;
            }
            *((_QWORD *)Scb + 56) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v122 = (v108 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v122 < v121 )
            {
              if ( (v111 & 0x200) != 0 && v121 != v122 && NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202102LL);
                v109 = (signed __int64 *)v145;
              }
              *((_QWORD *)Scb + 56) = v122;
            }
          }
          goto LABEL_177;
        }
        if ( (v111 & 0x200) == 0 || v121 == v108 || !NtfsStatusDebugFlags )
        {
LABEL_260:
          *((_QWORD *)Scb + 56) = v108;
          goto LABEL_177;
        }
      }
      else if ( (v111 & 0x200) == 0 || !NtfsStatusDebugFlags )
      {
        goto LABEL_260;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202102LL);
      v109 = (signed __int64 *)v145;
      goto LABEL_260;
    }
    if ( a9 )
    {
      if ( !v164.Length )
      {
        v76 = *(_BYTE *)(v68 + 9);
        if ( v76 )
        {
          v77 = 2 * v76;
          v164.MaximumLength = v77;
          v164.Length = v77;
          if ( v77 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v77, 0x4146744Eu);
            v164.Buffer = Buffer;
            v77 = v164.Length;
          }
          else
          {
            Buffer = v164.Buffer;
          }
          if ( v77 )
            memmove(Buffer, (const void *)(v68 + *(unsigned __int16 *)(v68 + 10)), v77);
        }
      }
      v150 = 1;
      v75 = *(_DWORD *)(v68 + 40);
    }
    v79 = v73 - v75;
    v80 = v79;
    v181 = v79;
    if ( *((_DWORD *)Scb + 60) == 32 )
    {
      if ( v75 <= 0x4000 )
      {
        if ( v75 <= 0x1000 )
          goto LABEL_118;
        v80 = v79 + 4096LL;
      }
      else
      {
        v80 = v79 + 0x2000LL;
      }
      v181 = v80;
    }
LABEL_118:
    NtfsAddAllocation(v70, (*(unsigned int *)(v153 + 472) + v80) >> *(_BYTE *)(v153 + 480), 0, 0LL);
    v81 = v153;
    if ( (*((_DWORD *)Scb + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v69 + 144) = *((_QWORD *)Scb + 57);
      *(_DWORD *)(v69 + 168) |= 0x40000000u;
    }
    goto LABEL_120;
  }
  if ( v21 > 0 || v20 && v155 != 128 )
  {
    v23 = *(unsigned __int8 *)(v17 + 9);
    LOWORD(v23) = 2 * v23;
    v164.MaximumLength = v23;
    v164.Length = v23;
    if ( (unsigned __int16)v23 > 0x10u )
    {
      v67 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
      v164.Buffer = v67;
      v23 = v164.Length;
    }
    else
    {
      v67 = (WCHAR *)v191;
    }
    if ( (_WORD)v23 )
      memmove(v67, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
    v14 = (PVOID *)v141;
    v12 = v144;
  }
  if ( v21 > 0 )
  {
    v56 = 1;
    while ( 1 )
    {
      if ( v56 )
      {
        v57 = (__int64 *)v141;
      }
      else
      {
        NtfsCleanupAttributeContext(v23, v14);
        v57 = (__int64 *)v141;
        memset(v141, 0, 0x58uLL);
        v59 = v144;
        if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)v145, v144.LowPart, &v164, 0LL, 0, 0LL, 0, (_DWORD)v57) )
        {
          v61 = (__int64)v145;
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v145, 2, 201111, v60, v59.QuadPart + 8, v59.QuadPart, 0);
          NtfsAttachRepairInfoPriv(v61, 256, 0LL, (_LIST_ENTRY *)0x3300031197LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v61, 3221225730LL, 201111LL);
          NtfsRaiseStatusInternal(v61, -1073741566, v59.LowPart + 8, v59.LowPart, 201111LL);
        }
        v17 = *v57;
        v177 = *v57;
        if ( v155 == 32 )
        {
          if ( *(_BYTE *)(v17 + 8) )
            goto LABEL_72;
          v19 = *(_DWORD *)(v17 + 16);
          v175 = v19;
          if ( v19 > v174 )
          {
            v154 += v19 - v174;
            v11 += v19 - v174;
            v166 = v11;
            DbgPrint(
              "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
              v19 - v174,
              v154,
              v11,
              v22,
              v19,
              Size);
            v174 = v19;
            if ( v154 > *(_DWORD *)(v160 + 352) )
            {
              local_unwind_0();
LABEL_72:
              LowPart = v144.LowPart;
              v63 = v144.LowPart + 8;
              v64 = (__int64)v145;
              NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)v145, 2, 201140, v60, v144.QuadPart + 8, v144.QuadPart, 0);
              NtfsAttachRepairInfoPriv(v64, 256, 0LL, (_LIST_ENTRY *)0x34000311B4LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v64, 3221225730LL, 201140LL);
              NtfsRaiseStatusInternal(v64, -1073741566, v63, LowPart, 201140LL);
            }
          }
        }
        v12 = v144;
      }
      v58 = (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsChangeAttributeSize)(
                               v145,
                               (LARGE_INTEGER)v12.QuadPart,
                               (*(unsigned __int16 *)(v17 + 20) + v154 + 7) & 0xFFFFFFF8,
                               v57) == 0;
      v12 = v144;
      v56 = 0;
      if ( !v58 )
        break;
      v14 = (PVOID *)v141;
    }
    v28 = v141;
    v168 = (LARGE_INTEGER *)*((_QWORD *)v141 + 1);
    v184 = v168;
    v17 = *(_QWORD *)v141;
    v177 = *(_QWORD *)v141;
  }
  else
  {
    v24 = *(_QWORD *)(v12.QuadPart + 88);
    if ( v14[6] )
      v25 = *((unsigned int *)v14[4] + 4);
    else
      v25 = *(unsigned int *)(v12.QuadPart + 8);
    v26 = *(unsigned int *)(v24 + 352);
    FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 484);
    v27 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      v65 = (__int64)v145;
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)v145,
        2,
        328972,
        v24,
        *(_QWORD *)(v27 + 168) + 8LL,
        *(_QWORD *)(v27 + 168),
        0);
      NtfsAttachRepairInfoPriv(v65, 256, 0LL, (_LIST_ENTRY *)0x630005050CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v65, 3221225730LL, 328972LL);
      NtfsRaiseStatusInternal(v65, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 328972LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 264), &FileOffset, v26, *((_DWORD *)v145 + 2) & 1, v14 + 2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v145, 3221225688LL, 328986LL);
      NtfsRaiseStatusInternal((__int64)v145, -1073741608, 0, 0, 328986LL);
    }
    if ( v10 )
    {
      v183 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), v10, v22);
      v10 += v183;
      Src = v10;
      v11 += v183;
      v166 = v11;
      v22 -= v183;
    }
    v28 = v141;
  }
  v29 = v17 - (_DWORD)v168;
  v187 = v17 - (_DWORD)v168;
  LODWORD(v30) = Size;
  if ( Size )
  {
    v44 = v19 + *(_WORD *)(v17 + 20);
    v159 = v19 + *(unsigned __int16 *)(v17 + 20);
    v45 = *((_QWORD *)v28 + 6) ? *(unsigned int *)(*((_QWORD *)v28 + 4) + 16LL) : *(unsigned int *)(v144.QuadPart + 8);
    v46 = NtfsWriteLog(
            (__int64)v145,
            *(_QWORD *)(v160 + 48),
            *((void **)v28 + 2),
            7,
            0LL,
            Size,
            7,
            0LL,
            0,
            v45 << *(_BYTE *)(*(_QWORD *)(v144.QuadPart + 88) + 484LL),
            v29,
            v44,
            *(_DWORD *)(v160 + 352));
    v47 = v168;
    v168[1] = v46;
    v146 = 0;
    v48 = (char *)v47 + v29;
    v172 = (__int64)v48;
    v163 = (v159 + Size + 7) & 0xFFFFFFF8;
    v49 = *((_DWORD *)v48 + 1);
    v176 = (__int64 *)v159;
    if ( v163 < v49 )
    {
      v146 = 1;
      memset(&v48[v159], 0, Size);
      v48 = (char *)v172;
      v49 = *(_DWORD *)(v172 + 4);
      v47 = v168;
    }
    else
    {
      v176 = (__int64 *)v159;
    }
    memmove(&v48[v163], &v48[v49], v47[3].LowPart - v49 - v29);
    v50 = v163;
    v51 = v172;
    v168[3].LowPart += v163 - *(_DWORD *)(v172 + 4);
    *(_DWORD *)(v51 + 4) = v50;
    v30 = Size;
    *(_DWORD *)(v51 + 16) = (unsigned __int16)(v159 + Size - *(_WORD *)(v51 + 20));
    if ( !v146 )
    {
      memset((char *)v176 + v51, 0, v30);
      LODWORD(v30) = Size;
    }
  }
  if ( v22 || !(_DWORD)v30 && Size_4 )
  {
    v31 = v11 + *(unsigned __int16 *)(v17 + 20);
    v159 = v31;
    if ( v11 >= v19 )
    {
      v32 = 0LL;
      v186 = 0LL;
      v33 = 0;
      v163 = 0;
    }
    else
    {
      v32 = (__int64 *)(v17 + v31);
      v186 = v32;
      if ( Size_4 )
      {
        v33 = v19 - v11;
        v163 = v33;
      }
      else
      {
        v33 = v22;
        v163 = v22;
      }
    }
    v34 = v144.LowPart;
    if ( *((_QWORD *)v141 + 6) )
      v35 = *(unsigned int *)(*((_QWORD *)v141 + 4) + 16LL);
    else
      v35 = *(unsigned int *)(v144.QuadPart + 8);
    v36 = NtfsWriteLog(
            (__int64)v145,
            *(_QWORD *)(v160 + 48),
            *((void **)v141 + 2),
            7,
            (__int64 *)v10,
            v22,
            7,
            v32,
            v33,
            v35 << *(_BYTE *)(*(_QWORD *)(v144.QuadPart + 88) + 484LL),
            v29,
            v31,
            *(_DWORD *)(v160 + 352));
    v37 = v168;
    v168[1] = v36;
    if ( Size_4 )
    {
      LODWORD(v168) = 1;
      v38 = 1;
    }
    else
    {
      LODWORD(v168) = 0;
      v38 = 0;
    }
    v39 = 0;
    v147 = 0;
    v40 = (char *)v37 + v29;
    if ( v38 )
    {
      LODWORD(v160) = (v22 + v159 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v160 < *((_DWORD *)v40 + 1) )
      {
        v147 = 1;
        if ( v22 )
        {
          v55 = &v40[v159];
          if ( v10 )
            memmove(v55, v10, v22);
          else
            memset(v55, 0, v22);
        }
      }
      v52 = *((unsigned int *)v40 + 1);
      v53 = v37[3].LowPart - (_DWORD)v52 - v29;
      v54 = v160;
      memmove(&v40[(unsigned int)v160], &v40[v52], v53);
      v37[3].LowPart += v54 - *((_DWORD *)v40 + 1);
      *((_DWORD *)v40 + 1) = v54;
      v41 = v159;
      *((_DWORD *)v40 + 4) = (unsigned __int16)(v159 + v22 - *((_WORD *)v40 + 10));
      v39 = v147;
    }
    else
    {
      v41 = v159;
    }
    if ( !v39 )
    {
      v42 = &v40[v41];
      if ( v10 )
        memmove(v42, v10, v22);
      else
        memset(v42, 0, v22);
    }
  }
  else
  {
    v34 = v144.LowPart;
  }
  if ( Size_4 )
  {
    if ( v155 != 128 )
    {
      v43 = NtfsCreateScb((_DWORD)v145, v34, v155, (unsigned int)&v164, 1, 0LL, 0LL);
      if ( v43 )
        *(_DWORD *)(v43 + 184) &= 0xFFFFFDDF;
    }
  }
  if ( (_BYTE *)v164.Buffer != v191 )
    ExFreePoolWithTag(v164.Buffer, 0);
}
