/*
 * XREFs of NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570
 * Callers:
 *     NtfsResidentWrite @ 0x1C002353C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0023A6C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BEFA8 (NtfsAllocateRecord.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00C5BE4 (NtfsUpdateFileRecordUsn.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C00D5A90 (TxfAddTxfDataAttributeInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsReplaceFileEas @ 0x1C00FC6A8 (NtfsReplaceFileEas.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01303C4 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateIndex @ 0x1C01415A4 (NtfsCreateIndex.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0145A94 (NtfsDeleteFromAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C014986C (NtfsAddToAttributeList.c)
 *     NtfsGrowStandardInformation @ 0x1C0154E0C (NtfsGrowStandardInformation.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     UpdateAttributeListEntry @ 0x1C01577FC (UpdateAttributeListEntry.c)
 *     NtfsResizeCorruptLog @ 0x1C0158118 (NtfsResizeCorruptLog.c)
 *     NtfsSetFsLabelInfo @ 0x1C0158664 (NtfsSetFsLabelInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0159F74 (NtfsUpgradeAttributeDefTable.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017341C (TxfUpdateTopsMetadataStream.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017A850 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01CD00C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207B9C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C020FC90 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0218850 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C022D3FC (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C0255BF0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_DLiD @ 0x1C0040A84 (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00BB6A8 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C017CA0C (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned int v11; // esi
  __int64 v12; // r9
  char *v14; // r8
  char v15; // r11
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rbx
  char v18; // r10
  unsigned int v19; // r15d
  unsigned int v20; // edx
  signed int v21; // r12d
  unsigned int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // rax
  __int64 v27; // r10
  __int64 v28; // r12
  void *v29; // rdx
  unsigned int v30; // r12d
  size_t v31; // r8
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  __int64 *v34; // r9
  int v35; // r15d
  __int64 v36; // rax
  __int64 v37; // r10
  LARGE_INTEGER v38; // rax
  LARGE_INTEGER *v39; // rbx
  char v40; // r15
  char *v41; // rsi
  unsigned int v42; // r15d
  char *v43; // rcx
  __int64 Scb; // rax
  __int16 v45; // r9
  __int64 v46; // rax
  __int64 v47; // r10
  LARGE_INTEGER v48; // rax
  LARGE_INTEGER *v49; // rcx
  LARGE_INTEGER *v50; // r10
  unsigned int HighPart; // r9d
  unsigned int v52; // r8d
  __int64 v53; // rdx
  __int64 v54; // rdx
  size_t v55; // r8
  int v56; // r12d
  char *v57; // rcx
  char i; // al
  unsigned int v59; // r12d
  __int64 v60; // rdx
  int v61; // r12d
  void *v62; // r12
  __int64 v63; // r12
  __int64 v64; // rbx
  int v65; // r9d
  __int64 v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // r8
  int LowPart_high; // r9d
  __int64 v70; // r8
  int v71; // r9d
  int v72; // eax
  WCHAR *PoolWithTag; // rax
  __int64 v74; // rbx
  __int64 v75; // r13
  __int64 v76; // rsi
  char *v77; // rdi
  unsigned int v78; // r15d
  signed __int64 v79; // r12
  int v80; // r9d
  unsigned int v81; // ecx
  unsigned __int8 v82; // al
  USHORT v83; // ax
  WCHAR *Buffer; // rcx
  unsigned int v85; // r15d
  __int64 v86; // rdx
  char v87; // cl
  __int64 v88; // rax
  __int64 v89; // r9
  __int64 *v90; // r11
  unsigned int v91; // edx
  void *v92; // rbx
  char v93; // r9
  char v94; // bl
  int *v95; // r15
  int v96; // eax
  __int64 v97; // rcx
  _FILE_OBJECT *v98; // rdx
  char v99; // r9
  void *v100; // rdi
  int v101; // r9d
  __int64 v102; // rax
  unsigned int v103; // r15d
  unsigned int v104; // r12d
  unsigned int v105; // r13d
  unsigned int v106; // edx
  unsigned int v107; // ecx
  unsigned int v108; // r12d
  char *v109; // r15
  __int64 v110; // rdx
  unsigned int v111; // ebx
  unsigned int v112; // eax
  ULONG v113; // ecx
  unsigned int v114; // r13d
  unsigned int v115; // edx
  char *v116; // rbx
  char **v117; // r8
  volatile signed __int32 *v118; // r12
  volatile signed __int32 v119; // ecx
  int *v120; // r15
  int v121; // edx
  int v122; // edx
  unsigned int v123; // r13d
  LARGE_INTEGER v124; // rbx
  ULONG v125; // r12d
  signed __int64 v126; // rdx
  signed __int64 v127; // r15
  signed __int64 *v128; // r12
  signed __int64 v129; // rcx
  signed __int64 v130; // r15
  signed __int64 *v131; // r12
  __int64 v132; // rbx
  __int64 *v133; // r8
  int v134; // edx
  signed __int64 v135; // rcx
  signed __int64 v136; // r15
  signed __int64 *v137; // r15
  signed __int64 v138; // rcx
  signed __int64 v139; // rbx
  __int64 v140; // rax
  __int64 v141; // rcx
  int v142; // edi
  __int64 v143; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  __int64 v145; // [rsp+28h] [rbp-1E0h]
  __int64 v146; // [rsp+30h] [rbp-1D8h]
  __int64 v147; // [rsp+48h] [rbp-1C0h]
  int v148; // [rsp+50h] [rbp-1B8h]
  void *v149; // [rsp+70h] [rbp-198h]
  char v150; // [rsp+78h] [rbp-190h]
  char v151; // [rsp+79h] [rbp-18Fh]
  int v152[2]; // [rsp+80h] [rbp-188h]
  char v153; // [rsp+88h] [rbp-180h]
  char v154; // [rsp+89h] [rbp-17Fh]
  char v155; // [rsp+8Ah] [rbp-17Eh]
  char v156; // [rsp+8Bh] [rbp-17Dh]
  char v157; // [rsp+8Ch] [rbp-17Ch]
  unsigned int v158; // [rsp+90h] [rbp-178h]
  int Size[3]; // [rsp+94h] [rbp-174h]
  unsigned int v160; // [rsp+A0h] [rbp-168h]
  ULONG v161; // [rsp+A4h] [rbp-164h]
  __int64 *v162; // [rsp+A8h] [rbp-160h]
  char v163; // [rsp+B0h] [rbp-158h]
  PVOID v164; // [rsp+B8h] [rbp-150h] BYREF
  __int64 *v165; // [rsp+C0h] [rbp-148h]
  void *v166; // [rsp+C8h] [rbp-140h] BYREF
  unsigned int v167; // [rsp+D0h] [rbp-138h]
  unsigned int v168; // [rsp+D4h] [rbp-134h]
  unsigned int v169; // [rsp+D8h] [rbp-130h]
  UNICODE_STRING v170; // [rsp+E0h] [rbp-128h] BYREF
  void *Src; // [rsp+F0h] [rbp-118h]
  __int64 v172; // [rsp+F8h] [rbp-110h] BYREF
  LARGE_INTEGER *v173; // [rsp+100h] [rbp-108h]
  unsigned int v174; // [rsp+108h] [rbp-100h]
  unsigned int v175; // [rsp+110h] [rbp-F8h]
  __int64 v176; // [rsp+118h] [rbp-F0h]
  ULONG v177; // [rsp+120h] [rbp-E8h]
  char v178[4]; // [rsp+124h] [rbp-E4h] BYREF
  __int64 v179; // [rsp+128h] [rbp-E0h]
  unsigned int v180; // [rsp+130h] [rbp-D8h]
  unsigned int v181; // [rsp+134h] [rbp-D4h]
  unsigned int v182; // [rsp+138h] [rbp-D0h]
  int v183[2]; // [rsp+140h] [rbp-C8h]
  int v184[2]; // [rsp+148h] [rbp-C0h]
  void *v185; // [rsp+150h] [rbp-B8h]
  PVOID v186; // [rsp+158h] [rbp-B0h]
  int v187[2]; // [rsp+160h] [rbp-A8h]
  signed int v188; // [rsp+168h] [rbp-A0h]
  __int64 v189; // [rsp+170h] [rbp-98h]
  __int64 v190; // [rsp+178h] [rbp-90h]
  __int64 v191; // [rsp+180h] [rbp-88h] BYREF
  __int64 v192; // [rsp+188h] [rbp-80h]
  unsigned int v193; // [rsp+190h] [rbp-78h]
  LARGE_INTEGER *v194; // [rsp+198h] [rbp-70h]
  __int64 *v195; // [rsp+1A0h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 *v197; // [rsp+1B0h] [rbp-58h]
  _BYTE v198[16]; // [rsp+1B8h] [rbp-50h] BYREF

  v197 = &v143;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v152 = a2;
  *(_QWORD *)&Size[1] = a1;
  *(_QWORD *)v187 = a1;
  *(_QWORD *)v183 = a2;
  v174 = a3;
  Src = a4;
  v14 = (char *)a10;
  v149 = a10;
  v185 = a10;
  v191 = 0LL;
  v192 = 0LL;
  v165 = *(__int64 **)(a2 + 96);
  v162 = v165;
  v15 = 0;
  v163 = 0;
  Size[0] = 0;
  v164 = 0LL;
  v186 = 0LL;
  *(_QWORD *)&v170.Length = 0LL;
  v170.Buffer = (PWCH)v198;
  v16 = (LARGE_INTEGER *)a10[1];
  v173 = v16;
  v194 = v16;
  v17 = *a10;
  *(_QWORD *)v184 = v17;
  v161 = *(_DWORD *)v17;
  v177 = v161;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v142 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201259, a2, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x320003122BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201259LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v142, v152[0], 201259LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v182 = v19;
  v181 = v19;
  if ( a6 )
  {
    v22 = Length;
    v160 = v11 + Length;
    v20 = v11 + Length - v19;
    v158 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v188 = v21;
    v12 = *(_QWORD *)v152;
    if ( v11 + Length > *((_DWORD *)v165 + 90) )
    {
      v15 = 1;
      v163 = 1;
    }
  }
  else
  {
    v160 = v19;
    v20 = 0;
    v158 = 0;
    v21 = 0;
    v188 = 0;
    v22 = Length;
  }
  if ( !a4 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v72 = v22 + v11 - v19;
    v11 += v22;
    v174 = v11;
    v22 = 0;
    Length = 0;
LABEL_104:
    Size[0] = v72;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v72 = v11 - v19;
    goto LABEL_104;
  }
LABEL_7:
  if ( !v18 && !v15 )
  {
    v23 = v16[3].HighPart - v16[3].LowPart;
    if ( v21 <= (int)v23 || (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 < *((_DWORD *)v165 + 86)) )
    {
      if ( v21 > 0 || v20 && v161 != 128 )
      {
        v23 = *(unsigned __int8 *)(v17 + 9);
        LOWORD(v23) = 2 * v23;
        v170.MaximumLength = v23;
        v170.Length = v23;
        if ( (unsigned __int16)v23 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
          v170.Buffer = PoolWithTag;
          v23 = v170.Length;
        }
        else
        {
          PoolWithTag = (WCHAR *)v198;
        }
        if ( (_WORD)v23 )
          memmove(PoolWithTag, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
        v14 = (char *)v149;
        v12 = *(_QWORD *)v152;
      }
      if ( v21 > 0 )
      {
        for ( i = 1; ; i = v151 )
        {
          if ( !i )
          {
            NtfsCleanupAttributeContext(v23, v14);
            v62 = v149;
            memset(v149, 0, 0x58uLL);
            v147 = (__int64)v62;
            v63 = *(_QWORD *)v152;
            v64 = *(_QWORD *)&Size[1];
            if ( !(unsigned __int8)NtfsLookupInFileRecord(Size[1], v152[0], &v170, 0LL, 0, 0LL, 0, v147) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v64, 2, 201423, v65, v63 + 8, v63, 0);
              NtfsAttachRepairInfoPriv(v64, 256, 0LL, (_LIST_ENTRY *)0x33000312CFLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v64, 3221225730LL, 201423LL);
              NtfsRaiseStatusInternal(v64, -1073741566, v63 + 8, v63, 201423LL);
            }
            v14 = (char *)v149;
            v17 = *(_QWORD *)v149;
            *(_QWORD *)v184 = *(_QWORD *)v149;
            if ( v161 == 32 )
            {
              if ( *(_BYTE *)(v17 + 8) )
                goto LABEL_77;
              v19 = *(_DWORD *)(v17 + 16);
              v182 = v19;
              if ( v19 > v181 )
              {
                v160 += v19 - v181;
                v11 += v19 - v181;
                v174 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v19 - v181,
                  v160,
                  v11,
                  v22,
                  v19,
                  Size[0]);
                v181 = v19;
                if ( v160 > *((_DWORD *)v165 + 90) )
                {
                  local_unwind_0();
LABEL_77:
                  v66 = *(_QWORD *)&Size[1];
                  NtfsAttachCorruption_BadOrOrphanFRS(Size[1], 2, 201452, v65, v63 + 8, v63, 0);
                  NtfsAttachRepairInfoPriv(v66, 256, 0LL, (_LIST_ENTRY *)0x34000312ECLL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v66, 3221225730LL, 201452LL);
                  NtfsRaiseStatusInternal(v66, -1073741566, v63 + 8, v63, 201452LL);
                }
                v14 = (char *)v149;
              }
            }
            v12 = v63;
          }
          v151 = 0;
          v59 = (*(unsigned __int16 *)(v17 + 20) + v160 + 7) & 0xFFFFFFF8;
          v172 = *(_QWORD *)v14;
          v189 = *((_QWORD *)v14 + 1);
          v60 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)(v12 + 8);
          NtfsPinMappedData(
            *(_QWORD *)&Size[1],
            *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
            v60 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
            *(unsigned int *)(*(_QWORD *)(v12 + 96) + 360LL),
            v14 + 16);
          v61 = v59 - *(_DWORD *)(v172 + 4);
          if ( *(_DWORD *)(v189 + 28) - *(_DWORD *)(v189 + 24) >= v61 )
            break;
          MakeRoomForAttribute(Size[1], v152[0], v61);
          v14 = (char *)v149;
          v12 = *(_QWORD *)v152;
        }
        v29 = v149;
        v173 = (LARGE_INTEGER *)*((_QWORD *)v149 + 1);
        v194 = v173;
        v17 = *(_QWORD *)v149;
        *(_QWORD *)v184 = *(_QWORD *)v149;
      }
      else
      {
        v24 = *(_QWORD *)(v12 + 96);
        v25 = *(_BYTE *)(v24 + 492);
        if ( *((_QWORD *)v14 + 6) )
          v26 = *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL);
        else
          v26 = *(unsigned int *)(v12 + 8);
        v27 = *(unsigned int *)(v24 + 360);
        FileOffset.QuadPart = v26 << v25;
        v28 = *(_QWORD *)(v24 + 48);
        if ( (v26 << v25) + v27 > *(_QWORD *)(v28 + 24) )
        {
          v67 = *(_QWORD *)&Size[1];
          NtfsAttachCorruption_BadOrOrphanFRS(
            Size[1],
            2,
            329059,
            v12,
            *(_QWORD *)(v28 + 168) + 8LL,
            *(_QWORD *)(v28 + 168),
            0);
          NtfsAttachRepairInfoPriv(v67, 256, 0LL, (_LIST_ENTRY *)0x6300050563LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v67, 3221225730LL, 329059LL);
          NtfsRaiseStatusInternal(v67, -1073741566, *(_QWORD *)(v28 + 168) + 8, *(_QWORD *)(v28 + 168), 329059LL);
        }
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v28 + 264),
                &FileOffset,
                v27,
                *(_DWORD *)(*(_QWORD *)&Size[1] + 8LL) & 1,
                (PVOID *)v14 + 2) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)&Size[1], 3221225688LL, 329073LL);
          NtfsRaiseStatusInternal(*(__int64 *)&Size[1], -1073741608, 0, 0, 329073LL);
        }
        if ( a4 )
        {
          v193 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), a4, v22);
          a4 += v193;
          Src = a4;
          v11 += v193;
          v174 = v11;
          v22 -= v193;
        }
        v29 = v149;
      }
      v30 = v17 - (_DWORD)v173;
      LODWORD(v189) = v17 - (_DWORD)v173;
      LODWORD(v31) = Size[0];
      if ( Size[0] )
      {
        v45 = v19 + *(_WORD *)(v17 + 20);
        v167 = v19 + *(unsigned __int16 *)(v17 + 20);
        if ( *((_QWORD *)v29 + 6) )
        {
          v47 = *(unsigned int *)(*((_QWORD *)v29 + 4) + 16LL);
          v46 = *(_QWORD *)v152;
        }
        else
        {
          v46 = *(_QWORD *)v152;
          v47 = *(unsigned int *)(*(_QWORD *)v152 + 8LL);
        }
        v48 = NtfsWriteLog(
                *(__int64 *)&Size[1],
                v165[6],
                *((void **)v29 + 2),
                7,
                0LL,
                Size[0],
                7,
                0LL,
                0,
                v47 << *(_BYTE *)(*(_QWORD *)(v46 + 96) + 492LL),
                (unsigned __int16)v17 - (unsigned __int16)v173,
                v45,
                *((_DWORD *)v165 + 90));
        v49 = v173;
        v173[1] = v48;
        v154 = 0;
        v50 = (LARGE_INTEGER *)((char *)v49 + v30);
        v172 = (__int64)v50;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v68 = v49[4].QuadPart & 0xFFFFFFFFFFFFLL;
          LowPart_high = HIWORD(v49[5].u.LowPart);
          LODWORD(v146) = v50->LowPart;
          v145 = v68;
          LODWORD(Bcb) = v49[5].HighPart;
          WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v68, LowPart_high, Bcb, v68, v146);
          v49 = v173;
          v50 = (LARGE_INTEGER *)v172;
        }
        v169 = (v167 + Size[0] + 7) & 0xFFFFFFF8;
        HighPart = v50->HighPart;
        if ( v169 < HighPart )
        {
          v154 = 1;
          v176 = v167;
          memset((char *)v50 + v167, 0, (unsigned int)Size[0]);
          v50 = (LARGE_INTEGER *)v172;
          HighPart = *(_DWORD *)(v172 + 4);
          v49 = v173;
        }
        else
        {
          v176 = v167;
        }
        memmove((char *)v50 + v169, (char *)v50 + HighPart, v49[3].LowPart - v30 - HighPart);
        v52 = v169;
        v53 = v172;
        v173[3].LowPart += v169 - *(_DWORD *)(v172 + 4);
        *(_DWORD *)(v53 + 4) = v52;
        v31 = (unsigned int)Size[0];
        *(_DWORD *)(v53 + 16) = (unsigned __int16)(v167 + LOWORD(Size[0]) - *(_WORD *)(v53 + 20));
        if ( !v154 )
        {
          memset((void *)(v53 + v176), 0, v31);
          LODWORD(v31) = Size[0];
        }
      }
      v32 = v158;
      if ( !v22 )
      {
        if ( (_DWORD)v31 )
        {
LABEL_37:
          if ( v32 )
          {
            if ( v161 != 128 )
            {
              Scb = NtfsCreateScb(Size[1], v152[0], v161, (unsigned int)&v170, 1, 0LL, 0LL);
              if ( Scb )
                *(_DWORD *)(Scb + 184) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_98;
        }
        if ( !v158 )
        {
LABEL_98:
          if ( (_BYTE *)v170.Buffer != v198 )
            ExFreePoolWithTag(v170.Buffer, 0);
          return;
        }
      }
      v33 = v11 + *(unsigned __int16 *)(v17 + 20);
      v167 = v33;
      if ( v11 >= v19 )
      {
        v34 = 0LL;
        v195 = 0LL;
        v35 = 0;
        v169 = 0;
      }
      else
      {
        v34 = (__int64 *)(v17 + v33);
        v195 = v34;
        if ( v158 )
        {
          v35 = v19 - v11;
          v169 = v35;
        }
        else
        {
          v35 = v22;
          v169 = v22;
        }
      }
      if ( *((_QWORD *)v149 + 6) )
      {
        v37 = *(unsigned int *)(*((_QWORD *)v149 + 4) + 16LL);
        v36 = *(_QWORD *)v152;
      }
      else
      {
        v36 = *(_QWORD *)v152;
        v37 = *(unsigned int *)(*(_QWORD *)v152 + 8LL);
      }
      v38 = NtfsWriteLog(
              *(__int64 *)&Size[1],
              v165[6],
              *((void **)v149 + 2),
              7,
              (__int64 *)a4,
              v22,
              7,
              v34,
              v35,
              v37 << *(_BYTE *)(*(_QWORD *)(v36 + 96) + 492LL),
              v30,
              v33,
              *((_DWORD *)v165 + 90));
      v39 = v173;
      v173[1] = v38;
      if ( v158 )
      {
        LODWORD(v173) = 1;
        v40 = 1;
      }
      else
      {
        LODWORD(v173) = 0;
        v40 = 0;
      }
      v155 = 0;
      v41 = (char *)v39 + v30;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v70 = v39[4].QuadPart & 0xFFFFFFFFFFFFLL;
        v71 = HIWORD(v39[5].u.LowPart);
        LODWORD(v146) = *(_DWORD *)v41;
        v145 = v70;
        LODWORD(Bcb) = v39[5].HighPart;
        WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v70, v71, Bcb, v70, v146);
      }
      if ( v40 )
      {
        v42 = v167;
        LODWORD(v176) = (v22 + v167 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v176 < *((_DWORD *)v41 + 1) )
        {
          v155 = 1;
          if ( v22 )
          {
            v57 = &v41[v167];
            if ( a4 )
              memmove(v57, a4, v22);
            else
              memset(v57, 0, v22);
          }
        }
        v54 = *((unsigned int *)v41 + 1);
        v55 = v39[3].LowPart - (_DWORD)v54 - v30;
        v56 = v176;
        memmove(&v41[(unsigned int)v176], &v41[v54], v55);
        v39[3].LowPart += v56 - *((_DWORD *)v41 + 1);
        *((_DWORD *)v41 + 1) = v56;
        *((_DWORD *)v41 + 4) = (unsigned __int16)(v42 + v22 - *((_WORD *)v41 + 10));
      }
      else
      {
        v42 = v167;
      }
      if ( !v155 )
      {
        v43 = &v41[v42];
        if ( a4 )
          memmove(v43, a4, v22);
        else
          memset(v43, 0, v22);
      }
      v32 = v158;
      goto LABEL_37;
    }
  }
  v74 = *(_QWORD *)v184;
  LOWORD(v191) = 2 * *(unsigned __int8 *)(*(_QWORD *)v184 + 9LL);
  WORD1(v191) = v191;
  v192 = *(_QWORD *)v184 + *(unsigned __int16 *)(*(_QWORD *)v184 + 10LL);
  v75 = *(_QWORD *)v183;
  v76 = *(_QWORD *)v187;
  v77 = (char *)NtfsCreateScb(v187[0], v183[0], **(_DWORD **)v184, (unsigned int)&v191, 0, 0LL, (__int64)v178);
  v149 = v77;
  NtfsSnapshotScb(v76, (__int64)v77);
  v153 = 0;
  v156 = 0;
  v157 = 0;
  v150 = 0;
  if ( (*((_DWORD *)v77 + 46) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v76, v77, v74);
    NtfsSnapshotScb(v76, (__int64)v77);
  }
  v78 = v160;
  if ( v177 == 32 && a6 && v160 > *((_DWORD *)v77 + 8) )
    v153 = 1;
  v79 = v160;
  v179 = v160;
  *(_QWORD *)v187 = v160 - *((_QWORD *)v77 + 4);
  v172 = v174;
  if ( *(_BYTE *)(v74 + 8) )
  {
    NtfsCreateInternalAttributeStream(v76, (__int64)v77, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v76, v75, v74, a8, v185);
    v74 = *(_QWORD *)v185;
    *(_QWORD *)v184 = *(_QWORD *)v185;
  }
  if ( *(_DWORD *)(v74 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v76, 2, 201848, v80, v75 + 8, v75, 0);
    NtfsAttachRepairInfoPriv(v76, 256, v74, (_LIST_ENTRY *)0x3500031478LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v76, 3221225730LL, 201848LL);
    NtfsRaiseStatusInternal(v76, -1073741566, v75 + 8, v75, 201848LL);
  }
  v81 = *(_DWORD *)(v74 + 40);
  if ( v78 > v81 )
  {
    if ( a9 )
    {
      if ( !v170.Length )
      {
        v82 = *(_BYTE *)(v74 + 9);
        if ( v82 )
        {
          v83 = 2 * v82;
          v170.MaximumLength = v83;
          v170.Length = v83;
          if ( v83 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v83, 0x4146744Eu);
            v170.Buffer = Buffer;
            v83 = v170.Length;
          }
          else
          {
            Buffer = v170.Buffer;
          }
          if ( v83 )
            memmove(Buffer, (const void *)(v74 + *(unsigned __int16 *)(v74 + 10)), v83);
        }
      }
      v157 = 1;
      v81 = *(_DWORD *)(v74 + 40);
    }
    v85 = v78 - v81;
    v86 = v85;
    v190 = v85;
    if ( *((_DWORD *)v77 + 60) != 32 )
      goto LABEL_130;
    if ( v81 <= 0x4000 )
    {
      if ( v81 <= 0x1000 )
        goto LABEL_130;
      v86 = v85 + 4096LL;
    }
    else
    {
      v86 = v85 + 0x2000LL;
    }
    v190 = v86;
LABEL_130:
    v87 = *((_BYTE *)v162 + 488);
    v88 = (v86 + *((unsigned int *)v162 + 120)) >> v87;
    v89 = *(__int64 *)(v74 + 40) >> v87;
    LODWORD(v145) = 0;
    NtfsAddAllocation(v76, *((_FILE_OBJECT **)v77 + 33), (__int64)v77, v89, v88, v145, 0LL);
    v90 = v162;
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 160) = *((_QWORD *)v77 + 57);
      *(_DWORD *)(v75 + 184) |= 0x40000000u;
    }
    goto LABEL_132;
  }
  v90 = v162;
  v115 = *((_DWORD *)v162 + 89);
  if ( v115 <= v81 - v78 && (*((_DWORD *)v77 + 60) != 32 || v75 != *(_QWORD *)(v162[6] + 168) && 2 * (v115 + v78) < v81) )
    v156 = 1;
LABEL_132:
  v91 = Length;
  v92 = Src;
  if ( Length && Src )
  {
    v93 = a7;
LABEL_153:
    v102 = *((_QWORD *)v77 + 5);
    if ( v172 >= v102 )
    {
      v103 = v172 - v102;
      v158 = v172 - v102;
      v151 = 0;
    }
    else
    {
      v158 = 0;
      v151 = 1;
      v103 = 0;
    }
    if ( v93 )
    {
      v104 = v102 & 0xFFF;
      v175 = v104;
      *(_QWORD *)v152 = v102 & 0xFFFFFFFFFFFFF000uLL;
      while ( v103 )
      {
        v123 = v103;
        if ( 4096 - v104 <= v103 )
          v123 = 4096 - v104;
        if ( v164 )
        {
          CcUnpinData(v164);
          v164 = 0LL;
        }
        NtfsPinStream(v76, (__int64)v77, *(LARGE_INTEGER *)v152, v104 + v123, &v164, &v166);
        v166 = (char *)v166 + v104;
        v124 = *(LARGE_INTEGER *)v152;
        NtfsWriteLog(v76, (__int64)v77, v164, 8, 0LL, v123, 0, 0LL, 0, *(__int64 *)v152, v104, 0, v104 + v123);
        memset(v166, 0, v123);
        v103 -= v123;
        v158 = v103;
        *(_QWORD *)v152 = v124.QuadPart + 4096;
        v104 = 0;
        v175 = 0;
      }
      *(_QWORD *)v152 = v172 & 0xFFFFFFFFFFFFF000uLL;
      v105 = v172 & 0xFFF;
      v175 = v105;
      v106 = Length;
      v107 = Length;
      v168 = Length;
      if ( v151 )
      {
        v108 = *((_DWORD *)v77 + 10) - v172;
        v180 = v108;
        if ( v153 && Length + v105 > 0x1000 )
        {
          v109 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, Length, 0x4146744Eu);
          v186 = v109;
          memmove(v109, Src, Length);
          Src = v109;
          v153 = 0;
          v107 = Length;
          v106 = Length;
        }
        else
        {
          v109 = (char *)Src;
        }
        if ( !a6 )
        {
          if ( v108 > v106 )
            v108 = v106;
          v180 = v108;
        }
        v110 = *(_QWORD *)v152;
        while ( v108 )
        {
          v111 = 4096 - v105;
          v112 = 4096 - v105;
          Size[0] = 4096 - v105;
          if ( 4096 - v105 > v107 )
          {
            v112 = v107;
            Size[0] = v107;
          }
          if ( v111 >= v108 )
            v111 = v108;
          if ( v111 > v112 )
            v113 = v111 + v105;
          else
            v113 = v112 + v105;
          v161 = v113;
          if ( v112 )
          {
            LODWORD(v176) = 8;
            v165 = (__int64 *)v109;
          }
          else
          {
            LODWORD(v176) = 0;
            v165 = 0LL;
          }
          if ( v164 )
          {
            CcUnpinData(v164);
            v164 = 0LL;
            v110 = *(_QWORD *)v152;
          }
          NtfsPinStream(v76, (__int64)v77, (LARGE_INTEGER)v110, v161, &v164, &v166);
          v166 = (char *)v166 + v105;
          LOWORD(v148) = v105;
          v114 = Size[0];
          NtfsWriteLog(
            v76,
            (__int64)v77,
            v164,
            v176,
            v165,
            Size[0],
            8,
            (__int64 *)v166,
            v111,
            *(__int64 *)v152,
            v148,
            0,
            v161);
          if ( v114 )
            memmove(v166, v109, v114);
          v108 -= v111;
          v180 = v108;
          v107 = v168 - v114;
          v168 -= v114;
          v110 = *(_QWORD *)v152 + 4096LL;
          *(_QWORD *)v152 += 4096LL;
          v105 = 0;
          v175 = 0;
          v109 += (unsigned int)Size[0];
          Src = v109;
        }
      }
      else
      {
        v109 = (char *)Src;
        v110 = *(_QWORD *)v152;
      }
      while ( v107 )
      {
        v125 = 4096 - v105;
        if ( 4096 - v105 > v107 )
          v125 = v107;
        if ( v164 )
        {
          CcUnpinData(v164);
          v164 = 0LL;
          v110 = *(_QWORD *)v152;
        }
        NtfsPinStream(v76, (__int64)v77, (LARGE_INTEGER)v110, v125, &v164, &v166);
        v166 = (char *)v166 + v105;
        NtfsWriteLog(
          v76,
          (__int64)v77,
          v164,
          8,
          (__int64 *)v109,
          v125,
          0,
          0LL,
          0,
          *(__int64 *)v152,
          v105,
          0,
          v125 + v105);
        memmove(v166, v109, v125);
        v107 = v168 - v125;
        v168 -= v125;
        v110 = *(_QWORD *)v152 + 4096LL;
        *(_QWORD *)v152 += 4096LL;
        v105 = 0;
        v175 = 0;
        v109 += v125;
        Src = v109;
      }
      v75 = *(_QWORD *)v183;
    }
    else
    {
      if ( v103 )
      {
        NtfsCheckpointCurrentTransaction(v76);
        v146 = 0LL;
        v145 = 0LL;
        Bcb = (PVOID *)v103;
        if ( !(unsigned __int8)NtfsZeroData(v76, v77, *((_QWORD *)v77 + 33)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v76, 3221225688LL, 202386LL);
          NtfsRaiseStatusInternal(v76, -1073741608, 0, 0, 202386LL);
        }
        v91 = Length;
      }
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v77 + 33), &v172, v91, *(_BYTE *)(v76 + 8) & 1, v92, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v76, 3221225688LL, 202398LL);
        NtfsRaiseStatusInternal(v76, -1073741608, 0, 0, 202398LL);
      }
    }
    v116 = (char *)(v172 + Length);
    v117 = (char **)(v77 + 40);
    *(_QWORD *)&Size[1] = v77 + 40;
    if ( (__int64)v116 <= *((_QWORD *)v77 + 5) )
    {
      v93 = a7;
      goto LABEL_195;
    }
    v118 = (volatile signed __int32 *)(v77 + 184);
    if ( (*((_DWORD *)v77 + 46) & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202416LL);
        v117 = *(char ***)&Size[1];
      }
      v77 = (char *)v149;
    }
    v119 = *v118;
    if ( (*v118 & 0x20000) == 0 )
    {
LABEL_190:
      *v117 = v116;
      v93 = a7;
      if ( a7 )
        v150 = 1;
      if ( (*v118 & 4) == 0 )
        _InterlockedOr(v118, 4u);
      v77 = (char *)v149;
LABEL_195:
      if ( !a6 )
      {
LABEL_202:
        v90 = v162;
        v79 = v179;
        goto LABEL_134;
      }
      v120 = (int *)(v77 + 184);
      if ( (*((_DWORD *)v77 + 46) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202442LL);
          v117 = *(char ***)&Size[1];
          v93 = a7;
        }
        v77 = (char *)v149;
      }
      v121 = *v120;
      if ( (*v120 & 0x20000) == 0 )
      {
LABEL_201:
        *v117 = v116;
        goto LABEL_202;
      }
      v128 = (signed __int64 *)(v77 + 448);
      v129 = *((_QWORD *)v77 + 56);
      if ( v129 >= (__int64)v116 )
      {
        if ( (__int64)*v117 <= (__int64)v116 )
          goto LABEL_201;
        if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) )
        {
          if ( v116 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v130 = (unsigned __int64)(v116 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v130 < v129 )
            {
              if ( (v121 & 0x200) != 0 && v129 != v130 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202442LL);
                  v117 = *(char ***)&Size[1];
                  v93 = a7;
                }
                v77 = (char *)v149;
              }
              *v128 = v130;
            }
            goto LABEL_201;
          }
          if ( (v121 & 0x200) == 0 || v129 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_300;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_299;
        }
        else
        {
          if ( (v121 & 0x200) == 0 || (char *)v129 == v116 )
            goto LABEL_300;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_299;
        }
      }
      else
      {
        if ( (v121 & 0x200) == 0 )
        {
LABEL_300:
          *v128 = (signed __int64)v116;
          goto LABEL_201;
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_299:
          v77 = (char *)v149;
          goto LABEL_300;
        }
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202442LL);
      v117 = *(char ***)&Size[1];
      v93 = a7;
      goto LABEL_299;
    }
    v126 = *((_QWORD *)v77 + 56);
    if ( v126 >= (__int64)v116 )
    {
      if ( (__int64)*v117 <= (__int64)v116 )
        goto LABEL_190;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) )
      {
        if ( v116 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v119 & 0x200) != 0 && v126 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202416LL);
            v117 = *(char ***)&Size[1];
          }
          *((_QWORD *)v77 + 56) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v127 = (unsigned __int64)(v116 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v127 < v126 )
          {
            if ( (v119 & 0x200) != 0 && v126 != v127 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202416LL);
              v117 = *(char ***)&Size[1];
            }
            *((_QWORD *)v77 + 56) = v127;
          }
        }
        goto LABEL_190;
      }
      if ( (v119 & 0x200) == 0 || (char *)v126 == v116 || !NtfsStatusDebugFlags )
      {
LABEL_275:
        *((_QWORD *)v77 + 56) = v116;
        goto LABEL_190;
      }
    }
    else if ( (v119 & 0x200) == 0 || !NtfsStatusDebugFlags )
    {
      goto LABEL_275;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202416LL);
    v117 = *(char ***)&Size[1];
    goto LABEL_275;
  }
  v93 = a7;
  if ( a7 && a6 )
    goto LABEL_153;
LABEL_134:
  v94 = a6;
  if ( !a6 )
    goto LABEL_138;
  v95 = (int *)(v77 + 184);
  *(_QWORD *)v183 = v77 + 184;
  v96 = *((_DWORD *)v77 + 46);
  if ( (v96 & 0x20000) != 0 && *((_QWORD *)v77 + 4) < v79 )
  {
    v131 = (signed __int64 *)(v77 + 448);
    v132 = *((_QWORD *)v77 + 56);
    if ( v179 < v132 )
      v132 = v179;
    v133 = (__int64 *)(v77 + 40);
    v165 = (__int64 *)(v77 + 40);
    if ( v132 <= *((_QWORD *)v77 + 5) )
      goto LABEL_326;
    if ( (v96 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202448LL);
        v133 = v165;
        v90 = v162;
        v93 = a7;
      }
      v77 = (char *)v149;
    }
    v134 = *v95;
    if ( (*v95 & 0x20000) == 0 )
    {
LABEL_325:
      *v133 = v132;
LABEL_326:
      v94 = a6;
      v79 = v179;
      goto LABEL_136;
    }
    v135 = *v131;
    if ( *v131 >= v132 )
    {
      if ( *v133 <= v132 )
        goto LABEL_325;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v132 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v136 = (v132 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v136 < v135 )
        {
          if ( (v134 & 0x200) != 0 && v135 != v136 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202448LL);
              v133 = v165;
              v90 = v162;
              v93 = a7;
            }
            v77 = (char *)v149;
          }
          *v131 = v136;
        }
        v95 = *(int **)v183;
        goto LABEL_325;
      }
      if ( (v134 & 0x200) != 0 && v135 != v132 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202448LL);
          v133 = v165;
          v90 = v162;
          v93 = a7;
        }
LABEL_331:
        v77 = (char *)v149;
      }
    }
    else if ( (v134 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202448LL);
        v133 = v165;
        v90 = v162;
        v93 = a7;
        v77 = (char *)v149;
        *v131 = v132;
        goto LABEL_325;
      }
      goto LABEL_331;
    }
    *v131 = v132;
    goto LABEL_325;
  }
LABEL_136:
  *((_QWORD *)v77 + 4) = v79;
  if ( v93 )
  {
    if ( (*v95 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202451LL);
        v90 = v162;
      }
      v77 = (char *)v149;
    }
    v122 = *v95;
    if ( (*v95 & 0x20000) == 0 )
      goto LABEL_208;
    v137 = (signed __int64 *)(v77 + 448);
    v138 = *((_QWORD *)v77 + 56);
    if ( v138 >= v79 )
    {
      if ( *((_QWORD *)v77 + 5) <= v79 )
        goto LABEL_208;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v79 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v139 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v139 < v138 )
        {
          if ( (v122 & 0x200) != 0 && v138 != v139 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202451LL);
              v90 = v162;
            }
            v77 = (char *)v149;
          }
          *v137 = v139;
        }
        v94 = a6;
        goto LABEL_208;
      }
      if ( (v122 & 0x200) != 0 && v138 != v79 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202451LL);
          v90 = v162;
        }
LABEL_352:
        v77 = (char *)v149;
      }
    }
    else if ( (v122 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202451LL);
        v90 = v162;
        v77 = (char *)v149;
        *v137 = v79;
LABEL_208:
        *((_QWORD *)v77 + 5) = v79;
        goto LABEL_137;
      }
      goto LABEL_352;
    }
    *v137 = v79;
    goto LABEL_208;
  }
LABEL_137:
  if ( v177 == 32 && *(__int64 *)v187 > 0 )
  {
    v140 = v90[13];
    if ( v140 )
    {
      if ( v75 == *(_QWORD *)(v140 + 168) )
      {
        NtfsCheckSecurityFragmentation(v76, v90);
        v90 = v162;
      }
    }
  }
LABEL_138:
  v97 = *((_QWORD *)v77 + 5);
  if ( v97 < *((_QWORD *)v77 + 56) && (v77[444] || (*((_DWORD *)v77 + 124) & 1) != 0) )
    *((_QWORD *)v77 + 56) = v97;
  if ( v156 )
  {
    if ( *((_DWORD *)v77 + 60) == 32 )
    {
      v79 += *((unsigned int *)v90 + 89);
      v179 = v79;
    }
    NtfsDeleteAllocation(
      v76,
      *((_FILE_OBJECT **)v77 + 33),
      (struct _CC_FILE_SIZES *)v77,
      (v79 + *((unsigned int *)v90 + 120)) >> *((_BYTE *)v90 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 160) = *((_QWORD *)v77 + 57);
      *(_QWORD *)(v75 + 168) = *((_QWORD *)v77 + 4);
      *(_DWORD *)(v75 + 184) |= 0x40000008u;
    }
    if ( !v150 )
      goto LABEL_146;
    goto LABEL_374;
  }
  if ( v94 )
  {
    v98 = (_FILE_OBJECT *)*((_QWORD *)v77 + 33);
    if ( !v98 )
    {
      if ( a8 )
      {
        v141 = *(_QWORD *)(*(_QWORD *)(v76 + 104) + 184LL);
        v98 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v141 + 48) + 40LL) == *((_QWORD *)v77 + 34) + 16LL )
          v98 = *(_FILE_OBJECT **)(v141 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v76, (__int64)v77, 0, 0, (__int64)L".0", 0LL);
        v98 = (_FILE_OBJECT *)*((_QWORD *)v77 + 33);
      }
    }
    NtfsSetBothCacheSizes(v76, v98, (struct _CC_FILE_SIZES *)v77 + 1, (__int64)v77);
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 168) = *((_QWORD *)v77 + 4);
      *(_DWORD *)(v75 + 184) |= 8u;
    }
    v99 = v150;
    goto LABEL_145;
  }
  if ( v150 )
  {
LABEL_374:
    v99 = 1;
LABEL_145:
    NtfsWriteFileSizes(v76, (__int64)v77, 0LL, v99, 1, 1);
  }
LABEL_146:
  if ( v157 )
  {
    v100 = v185;
    NtfsCleanupAttributeContext(v97, v185);
    memset(v100, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v76, v75, &v170, 0LL, 0, 0LL, 0, (__int64)v100) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v76, 2, 202629, v101, v75 + 8, v75, 0);
      NtfsAttachRepairInfoPriv(v76, 256, 0LL, (_LIST_ENTRY *)0x3600031785LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v76, 3221225730LL, 202629LL);
      NtfsRaiseStatusInternal(v76, -1073741566, v75 + 8, v75, 202629LL);
    }
  }
  if ( v186 )
    ExFreePoolWithTag(v186, 0);
  if ( (_BYTE *)v170.Buffer != v198 )
    ExFreePoolWithTag(v170.Buffer, 0);
  if ( v164 )
    CcUnpinData(v164);
}
