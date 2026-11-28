/*
 * XREFs of NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0
 * Callers:
 *     NtfsResidentWrite @ 0x1C00222CC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C00227FC (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00C3820 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsReplaceFileEas @ 0x1C00D7670 (NtfsReplaceFileEas.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C0100160 (NtfsUpdateStorageReserveAreaTable.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsCreateIndex @ 0x1C0144C38 (NtfsCreateIndex.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01471F0 (NtfsDeleteFromAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C014A7DC (NtfsAddToAttributeList.c)
 *     NtfsGrowStandardInformation @ 0x1C01562BC (NtfsGrowStandardInformation.c)
 *     NtfsSetReparsePointInternal @ 0x1C01571E8 (NtfsSetReparsePointInternal.c)
 *     UpdateAttributeListEntry @ 0x1C0158CAC (UpdateAttributeListEntry.c)
 *     NtfsResizeCorruptLog @ 0x1C01595C8 (NtfsResizeCorruptLog.c)
 *     NtfsSetFsLabelInfo @ 0x1C0159B14 (NtfsSetFsLabelInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C015B424 (NtfsUpgradeAttributeDefTable.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     NtfsUpdateVolumeInfo @ 0x1C017BB80 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01CC14C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0207430 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C020F520 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02180E0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022F870 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C02555B0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002F6DF (_local_unwind_0.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_DLiD @ 0x1C00404C0 (WPP_SF_DLiD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocation @ 0x1C00BFD74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     MakeRoomForAttribute @ 0x1C01583A4 (MakeRoomForAttribute.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C017DEB0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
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
  __int64 *v87; // r11
  unsigned int v88; // edx
  void *v89; // rbx
  int v90; // r9d
  char v91; // bl
  int *v92; // r15
  int v93; // eax
  __int64 v94; // rcx
  _FILE_OBJECT *v95; // rdx
  void *v96; // rdi
  int v97; // r9d
  __int64 v98; // rax
  unsigned int v99; // r15d
  unsigned int v100; // r12d
  unsigned int v101; // r13d
  unsigned int v102; // edx
  unsigned int v103; // ecx
  unsigned int v104; // r12d
  char *v105; // r15
  __int64 v106; // rdx
  unsigned int v107; // ebx
  unsigned int v108; // eax
  unsigned int v109; // ecx
  unsigned int v110; // r13d
  unsigned int v111; // edx
  char *v112; // rbx
  char **v113; // r8
  volatile signed __int32 *v114; // r12
  volatile signed __int32 v115; // ecx
  int *v116; // r15
  int v117; // edx
  int v118; // edx
  unsigned int v119; // r13d
  __int64 v120; // rbx
  unsigned int v121; // r12d
  signed __int64 v122; // rdx
  signed __int64 v123; // r15
  signed __int64 *v124; // r12
  signed __int64 v125; // rcx
  signed __int64 v126; // r15
  signed __int64 *v127; // r12
  __int64 v128; // rbx
  __int64 *v129; // r8
  int v130; // edx
  signed __int64 v131; // rcx
  signed __int64 v132; // r15
  signed __int64 *v133; // r15
  signed __int64 v134; // rcx
  signed __int64 v135; // rbx
  __int64 v136; // rax
  __int64 v137; // rcx
  int v138; // edi
  __int64 v139; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  char v141[8]; // [rsp+28h] [rbp-1E0h]
  char v142[8]; // [rsp+30h] [rbp-1D8h]
  __int64 v143; // [rsp+48h] [rbp-1C0h]
  int v144; // [rsp+50h] [rbp-1B8h]
  void *v145; // [rsp+70h] [rbp-198h]
  unsigned __int8 v146; // [rsp+78h] [rbp-190h]
  char v147; // [rsp+79h] [rbp-18Fh]
  int v148[2]; // [rsp+80h] [rbp-188h]
  char v149; // [rsp+88h] [rbp-180h]
  char v150; // [rsp+89h] [rbp-17Fh]
  char v151; // [rsp+8Ah] [rbp-17Eh]
  char v152; // [rsp+8Bh] [rbp-17Dh]
  char v153; // [rsp+8Ch] [rbp-17Ch]
  unsigned int v154; // [rsp+90h] [rbp-178h]
  int Size[3]; // [rsp+94h] [rbp-174h]
  unsigned int v156; // [rsp+A0h] [rbp-168h]
  unsigned int v157; // [rsp+A4h] [rbp-164h]
  __int64 *v158; // [rsp+A8h] [rbp-160h]
  char v159; // [rsp+B0h] [rbp-158h]
  PVOID v160; // [rsp+B8h] [rbp-150h] BYREF
  __int64 *v161; // [rsp+C0h] [rbp-148h]
  void *v162; // [rsp+C8h] [rbp-140h] BYREF
  unsigned int v163; // [rsp+D0h] [rbp-138h]
  unsigned int v164; // [rsp+D4h] [rbp-134h]
  unsigned int v165; // [rsp+D8h] [rbp-130h]
  UNICODE_STRING v166; // [rsp+E0h] [rbp-128h] BYREF
  void *Src; // [rsp+F0h] [rbp-118h]
  __int64 v168; // [rsp+F8h] [rbp-110h] BYREF
  LARGE_INTEGER *v169; // [rsp+100h] [rbp-108h]
  unsigned int v170; // [rsp+108h] [rbp-100h]
  unsigned int v171; // [rsp+110h] [rbp-F8h]
  __int64 v172; // [rsp+118h] [rbp-F0h]
  unsigned int v173; // [rsp+120h] [rbp-E8h]
  char v174[4]; // [rsp+124h] [rbp-E4h] BYREF
  __int64 v175; // [rsp+128h] [rbp-E0h]
  unsigned int v176; // [rsp+130h] [rbp-D8h]
  unsigned int v177; // [rsp+134h] [rbp-D4h]
  unsigned int v178; // [rsp+138h] [rbp-D0h]
  int v179[2]; // [rsp+140h] [rbp-C8h]
  int v180[2]; // [rsp+148h] [rbp-C0h]
  void *v181; // [rsp+150h] [rbp-B8h]
  PVOID v182; // [rsp+158h] [rbp-B0h]
  int v183[2]; // [rsp+160h] [rbp-A8h]
  signed int v184; // [rsp+168h] [rbp-A0h]
  __int64 v185; // [rsp+170h] [rbp-98h]
  __int64 v186; // [rsp+178h] [rbp-90h]
  __int64 v187; // [rsp+180h] [rbp-88h] BYREF
  __int64 v188; // [rsp+188h] [rbp-80h]
  unsigned int v189; // [rsp+190h] [rbp-78h]
  LARGE_INTEGER *v190; // [rsp+198h] [rbp-70h]
  __int64 *v191; // [rsp+1A0h] [rbp-68h]
  LARGE_INTEGER FileOffset; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 *v193; // [rsp+1B0h] [rbp-58h]
  _BYTE v194[16]; // [rsp+1B8h] [rbp-50h] BYREF

  v193 = &v139;
  v11 = a3;
  v12 = a2;
  *(_QWORD *)v148 = a2;
  *(_QWORD *)&Size[1] = a1;
  *(_QWORD *)v183 = a1;
  *(_QWORD *)v179 = a2;
  v170 = a3;
  Src = a4;
  v14 = (char *)a10;
  v145 = a10;
  v181 = a10;
  v187 = 0LL;
  v188 = 0LL;
  v161 = *(__int64 **)(a2 + 96);
  v158 = v161;
  v15 = 0;
  v159 = 0;
  Size[0] = 0;
  v160 = 0LL;
  v182 = 0LL;
  *(_QWORD *)&v166.Length = 0LL;
  v166.Buffer = (PWCH)v194;
  v16 = (LARGE_INTEGER *)a10[1];
  v169 = v16;
  v190 = v16;
  v17 = *a10;
  *(_QWORD *)v180 = v17;
  v157 = *(_DWORD *)v17;
  v173 = v157;
  v18 = *(_BYTE *)(v17 + 8);
  if ( v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v138 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201266, a2, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031232LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 201266LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v138, v148[0], 201266LL);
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
    v156 = v11 + Length;
    v20 = v11 + Length - v19;
    v154 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v184 = v21;
    v12 = *(_QWORD *)v148;
    if ( v11 + Length > *((_DWORD *)v161 + 90) )
    {
      v15 = 1;
      v159 = 1;
    }
  }
  else
  {
    v156 = v19;
    v20 = 0;
    v154 = 0;
    v21 = 0;
    v184 = 0;
    v22 = Length;
  }
  if ( !a4 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v72 = v22 + v11 - v19;
    v11 += v22;
    v170 = v11;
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
    if ( v21 <= (int)v23 || (v23 = v20 + *(_DWORD *)(v17 + 4), (unsigned int)v23 < *((_DWORD *)v161 + 86)) )
    {
      if ( v21 > 0 || v20 && v157 != 128 )
      {
        v23 = *(unsigned __int8 *)(v17 + 9);
        LOWORD(v23) = 2 * v23;
        v166.MaximumLength = v23;
        v166.Length = v23;
        if ( (unsigned __int16)v23 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
          v166.Buffer = PoolWithTag;
          v23 = v166.Length;
        }
        else
        {
          PoolWithTag = (WCHAR *)v194;
        }
        if ( (_WORD)v23 )
          memmove(PoolWithTag, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
        v14 = (char *)v145;
        v12 = *(_QWORD *)v148;
      }
      if ( v21 > 0 )
      {
        for ( i = 1; ; i = v147 )
        {
          if ( !i )
          {
            NtfsCleanupAttributeContext(v23, v14);
            v62 = v145;
            memset(v145, 0, 0x58uLL);
            v143 = (__int64)v62;
            v63 = *(_QWORD *)v148;
            v64 = *(_QWORD *)&Size[1];
            if ( !(unsigned __int8)NtfsLookupInFileRecord(Size[1], v148[0], &v166, 0LL, 0, 0LL, 0, v143) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(v64, 2, 201430, v65, v63 + 8, v63, 0);
              NtfsAttachRepairInfoPriv(v64, 256, 0LL, (_LIST_ENTRY *)0x33000312D6LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v64, 3221225730LL, 201430LL);
              NtfsRaiseStatusInternal(v64, -1073741566, v63 + 8, v63, 201430LL);
            }
            v14 = (char *)v145;
            v17 = *(_QWORD *)v145;
            *(_QWORD *)v180 = *(_QWORD *)v145;
            if ( v157 == 32 )
            {
              if ( *(_BYTE *)(v17 + 8) )
                goto LABEL_77;
              v19 = *(_DWORD *)(v17 + 16);
              v178 = v19;
              if ( v19 > v177 )
              {
                v156 += v19 - v177;
                v11 += v19 - v177;
                v170 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v19 - v177,
                  v156,
                  v11,
                  v22,
                  v19,
                  Size[0]);
                v177 = v19;
                if ( v156 > *((_DWORD *)v161 + 90) )
                {
                  local_unwind_0();
LABEL_77:
                  v66 = *(_QWORD *)&Size[1];
                  NtfsAttachCorruption_BadOrOrphanFRS(Size[1], 2, 201459, v65, v63 + 8, v63, 0);
                  NtfsAttachRepairInfoPriv(v66, 256, 0LL, (_LIST_ENTRY *)0x34000312F3LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v66, 3221225730LL, 201459LL);
                  NtfsRaiseStatusInternal(v66, -1073741566, v63 + 8, v63, 201459LL);
                }
                v14 = (char *)v145;
              }
            }
            v12 = v63;
          }
          v147 = 0;
          v59 = (*(unsigned __int16 *)(v17 + 20) + v156 + 7) & 0xFFFFFFF8;
          v168 = *(_QWORD *)v14;
          v185 = *((_QWORD *)v14 + 1);
          v60 = *((_QWORD *)v14 + 6) ? *(unsigned int *)(*((_QWORD *)v14 + 4) + 16LL) : *(unsigned int *)(v12 + 8);
          NtfsPinMappedData(
            *(_QWORD *)&Size[1],
            *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL),
            v60 << *(_BYTE *)(*(_QWORD *)(v12 + 96) + 492LL),
            *(unsigned int *)(*(_QWORD *)(v12 + 96) + 360LL),
            v14 + 16);
          v61 = v59 - *(_DWORD *)(v168 + 4);
          if ( *(_DWORD *)(v185 + 28) - *(_DWORD *)(v185 + 24) >= v61 )
            break;
          MakeRoomForAttribute(Size[1], v148[0], v61, (__int64)v145);
          v14 = (char *)v145;
          v12 = *(_QWORD *)v148;
        }
        v29 = v145;
        v169 = (LARGE_INTEGER *)*((_QWORD *)v145 + 1);
        v190 = v169;
        v17 = *(_QWORD *)v145;
        *(_QWORD *)v180 = *(_QWORD *)v145;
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
                *(_DWORD *)(*(_QWORD *)&Size[1] + 12LL) & 1,
                (PVOID *)v14 + 2) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(*(__int64 *)&Size[1], 3221225688LL, 329073LL);
          NtfsRaiseStatusInternal(*(__int64 *)&Size[1], -1073741608, 0, 0, 329073LL);
        }
        if ( a4 )
        {
          v189 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), a4, v22);
          a4 += v189;
          Src = a4;
          v11 += v189;
          v170 = v11;
          v22 -= v189;
        }
        v29 = v145;
      }
      v30 = v17 - (_DWORD)v169;
      LODWORD(v185) = v17 - (_DWORD)v169;
      LODWORD(v31) = Size[0];
      if ( Size[0] )
      {
        v45 = v19 + *(_WORD *)(v17 + 20);
        v163 = v19 + *(unsigned __int16 *)(v17 + 20);
        if ( *((_QWORD *)v29 + 6) )
        {
          v47 = *(unsigned int *)(*((_QWORD *)v29 + 4) + 16LL);
          v46 = *(_QWORD *)v148;
        }
        else
        {
          v46 = *(_QWORD *)v148;
          v47 = *(unsigned int *)(*(_QWORD *)v148 + 8LL);
        }
        v48 = NtfsWriteLog(
                *(__int64 *)&Size[1],
                v161[6],
                *((void **)v29 + 2),
                7,
                0LL,
                Size[0],
                7,
                0LL,
                0,
                v47 << *(_BYTE *)(*(_QWORD *)(v46 + 96) + 492LL),
                (unsigned __int16)v17 - (unsigned __int16)v169,
                v45,
                *((_DWORD *)v161 + 90));
        v49 = v169;
        v169[1] = v48;
        v150 = 0;
        v50 = (LARGE_INTEGER *)((char *)v49 + v30);
        v168 = (__int64)v50;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          v68 = v49[4].QuadPart & 0xFFFFFFFFFFFFLL;
          LowPart_high = HIWORD(v49[5].u.LowPart);
          *(_DWORD *)v142 = v50->LowPart;
          *(_QWORD *)v141 = v68;
          LODWORD(Bcb) = v49[5].HighPart;
          WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v68, LowPart_high, Bcb, v68, *(_QWORD *)v142);
          v49 = v169;
          v50 = (LARGE_INTEGER *)v168;
        }
        v165 = (v163 + Size[0] + 7) & 0xFFFFFFF8;
        HighPart = v50->HighPart;
        if ( v165 < HighPart )
        {
          v150 = 1;
          v172 = v163;
          memset((char *)v50 + v163, 0, (unsigned int)Size[0]);
          v50 = (LARGE_INTEGER *)v168;
          HighPart = *(_DWORD *)(v168 + 4);
          v49 = v169;
        }
        else
        {
          v172 = v163;
        }
        memmove((char *)v50 + v165, (char *)v50 + HighPart, v49[3].LowPart - v30 - HighPart);
        v52 = v165;
        v53 = v168;
        v169[3].LowPart += v165 - *(_DWORD *)(v168 + 4);
        *(_DWORD *)(v53 + 4) = v52;
        v31 = (unsigned int)Size[0];
        *(_DWORD *)(v53 + 16) = (unsigned __int16)(v163 + LOWORD(Size[0]) - *(_WORD *)(v53 + 20));
        if ( !v150 )
        {
          memset((void *)(v53 + v172), 0, v31);
          LODWORD(v31) = Size[0];
        }
      }
      v32 = v154;
      if ( !v22 )
      {
        if ( (_DWORD)v31 )
        {
LABEL_37:
          if ( v32 )
          {
            if ( v157 != 128 )
            {
              Scb = NtfsCreateScb(Size[1], v148[0], v157, (unsigned int)&v166, 1, 0LL, 0LL);
              if ( Scb )
                *(_DWORD *)(Scb + 184) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_98;
        }
        if ( !v154 )
        {
LABEL_98:
          if ( (_BYTE *)v166.Buffer != v194 )
            ExFreePoolWithTag(v166.Buffer, 0);
          return;
        }
      }
      v33 = v11 + *(unsigned __int16 *)(v17 + 20);
      v163 = v33;
      if ( v11 >= v19 )
      {
        v34 = 0LL;
        v191 = 0LL;
        v35 = 0;
        v165 = 0;
      }
      else
      {
        v34 = (__int64 *)(v17 + v33);
        v191 = v34;
        if ( v154 )
        {
          v35 = v19 - v11;
          v165 = v35;
        }
        else
        {
          v35 = v22;
          v165 = v22;
        }
      }
      if ( *((_QWORD *)v145 + 6) )
      {
        v37 = *(unsigned int *)(*((_QWORD *)v145 + 4) + 16LL);
        v36 = *(_QWORD *)v148;
      }
      else
      {
        v36 = *(_QWORD *)v148;
        v37 = *(unsigned int *)(*(_QWORD *)v148 + 8LL);
      }
      v38 = NtfsWriteLog(
              *(__int64 *)&Size[1],
              v161[6],
              *((void **)v145 + 2),
              7,
              (__int64 *)a4,
              v22,
              7,
              v34,
              v35,
              v37 << *(_BYTE *)(*(_QWORD *)(v36 + 96) + 492LL),
              v30,
              v33,
              *((_DWORD *)v161 + 90));
      v39 = v169;
      v169[1] = v38;
      if ( v154 )
      {
        LODWORD(v169) = 1;
        v40 = 1;
      }
      else
      {
        LODWORD(v169) = 0;
        v40 = 0;
      }
      v151 = 0;
      v41 = (char *)v39 + v30;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        v70 = v39[4].QuadPart & 0xFFFFFFFFFFFFLL;
        v71 = HIWORD(v39[5].u.LowPart);
        *(_DWORD *)v142 = *(_DWORD *)v41;
        *(_QWORD *)v141 = v70;
        LODWORD(Bcb) = v39[5].HighPart;
        WPP_SF_DLiD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, v70, v71, Bcb, v70, *(_QWORD *)v142);
      }
      if ( v40 )
      {
        v42 = v163;
        LODWORD(v172) = (v22 + v163 + 7) & 0xFFFFFFF8;
        if ( (unsigned int)v172 < *((_DWORD *)v41 + 1) )
        {
          v151 = 1;
          if ( v22 )
          {
            v57 = &v41[v163];
            if ( a4 )
              memmove(v57, a4, v22);
            else
              memset(v57, 0, v22);
          }
        }
        v54 = *((unsigned int *)v41 + 1);
        v55 = v39[3].LowPart - (_DWORD)v54 - v30;
        v56 = v172;
        memmove(&v41[(unsigned int)v172], &v41[v54], v55);
        v39[3].LowPart += v56 - *((_DWORD *)v41 + 1);
        *((_DWORD *)v41 + 1) = v56;
        *((_DWORD *)v41 + 4) = (unsigned __int16)(v42 + v22 - *((_WORD *)v41 + 10));
      }
      else
      {
        v42 = v163;
      }
      if ( !v151 )
      {
        v43 = &v41[v42];
        if ( a4 )
          memmove(v43, a4, v22);
        else
          memset(v43, 0, v22);
      }
      v32 = v154;
      goto LABEL_37;
    }
  }
  v74 = *(_QWORD *)v180;
  LOWORD(v187) = 2 * *(unsigned __int8 *)(*(_QWORD *)v180 + 9LL);
  WORD1(v187) = v187;
  v188 = *(_QWORD *)v180 + *(unsigned __int16 *)(*(_QWORD *)v180 + 10LL);
  v75 = *(_QWORD *)v179;
  v76 = *(_QWORD *)v183;
  v77 = (char *)NtfsCreateScb(v183[0], v179[0], **(_DWORD **)v180, (unsigned int)&v187, 0, 0LL, (__int64)v174);
  v145 = v77;
  NtfsSnapshotScb(v76, (__int64)v77);
  v149 = 0;
  v152 = 0;
  v153 = 0;
  v146 = 0;
  if ( (*((_DWORD *)v77 + 46) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v76, v77, v74);
    NtfsSnapshotScb(v76, (__int64)v77);
  }
  v78 = v156;
  if ( v173 == 32 && a6 && v156 > *((_DWORD *)v77 + 8) )
    v149 = 1;
  v79 = v156;
  v175 = v156;
  *(_QWORD *)v183 = v156 - *((_QWORD *)v77 + 4);
  v168 = v170;
  if ( *(_BYTE *)(v74 + 8) )
  {
    NtfsCreateInternalAttributeStream(v76, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v76, v75, v74, a8, v181);
    v74 = *(_QWORD *)v181;
    *(_QWORD *)v180 = *(_QWORD *)v181;
  }
  if ( *(_DWORD *)(v74 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v76, 2, 201855, v80, v75 + 8, v75, 0);
    NtfsAttachRepairInfoPriv(v76, 256, v74, (_LIST_ENTRY *)0x350003147FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v76, 3221225730LL, 201855LL);
    NtfsRaiseStatusInternal(v76, -1073741566, v75 + 8, v75, 201855LL);
  }
  v81 = *(_DWORD *)(v74 + 40);
  if ( v78 > v81 )
  {
    if ( a9 )
    {
      if ( !v166.Length )
      {
        v82 = *(_BYTE *)(v74 + 9);
        if ( v82 )
        {
          v83 = 2 * v82;
          v166.MaximumLength = v83;
          v166.Length = v83;
          if ( v83 > 0x10u )
          {
            Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v83, 0x4146744Eu);
            v166.Buffer = Buffer;
            v83 = v166.Length;
          }
          else
          {
            Buffer = v166.Buffer;
          }
          if ( v83 )
            memmove(Buffer, (const void *)(v74 + *(unsigned __int16 *)(v74 + 10)), v83);
        }
      }
      v153 = 1;
      v81 = *(_DWORD *)(v74 + 40);
    }
    v85 = v78 - v81;
    v86 = v85;
    v186 = v85;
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
    v186 = v86;
LABEL_130:
    NtfsAddAllocation(v76, (v86 + *((unsigned int *)v158 + 120)) >> *((_BYTE *)v158 + 488), 0, 0LL);
    v87 = v158;
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 160) = *((_QWORD *)v77 + 57);
      *(_DWORD *)(v75 + 184) |= 0x40000000u;
    }
    goto LABEL_132;
  }
  v87 = v158;
  v111 = *((_DWORD *)v158 + 89);
  if ( v111 <= v81 - v78 && (*((_DWORD *)v77 + 60) != 32 || v75 != *(_QWORD *)(v158[6] + 168) && 2 * (v111 + v78) < v81) )
    v152 = 1;
LABEL_132:
  v88 = Length;
  v89 = Src;
  if ( Length && Src )
  {
    LOBYTE(v90) = a7;
LABEL_153:
    v98 = *((_QWORD *)v77 + 5);
    if ( v168 >= v98 )
    {
      v99 = v168 - v98;
      v154 = v168 - v98;
      v147 = 0;
    }
    else
    {
      v154 = 0;
      v147 = 1;
      v99 = 0;
    }
    if ( (_BYTE)v90 )
    {
      v100 = v98 & 0xFFF;
      v171 = v100;
      *(_QWORD *)v148 = v98 & 0xFFFFFFFFFFFFF000uLL;
      while ( v99 )
      {
        v119 = v99;
        if ( 4096 - v100 <= v99 )
          v119 = 4096 - v100;
        if ( v160 )
        {
          CcUnpinData(v160);
          v160 = 0LL;
        }
        NtfsPinStream(v76, v77, *(_QWORD *)v148, v100 + v119, &v160, &v162);
        v162 = (char *)v162 + v100;
        v120 = *(_QWORD *)v148;
        NtfsWriteLog(v76, (__int64)v77, v160, 8, 0LL, v119, 0, 0LL, 0, *(__int64 *)v148, v100, 0, v100 + v119);
        memset(v162, 0, v119);
        v99 -= v119;
        v154 = v99;
        *(_QWORD *)v148 = v120 + 4096;
        v100 = 0;
        v171 = 0;
      }
      *(_QWORD *)v148 = v168 & 0xFFFFFFFFFFFFF000uLL;
      v101 = v168 & 0xFFF;
      v171 = v101;
      v102 = Length;
      v103 = Length;
      v164 = Length;
      if ( v147 )
      {
        v104 = *((_DWORD *)v77 + 10) - v168;
        v176 = v104;
        if ( v149 && Length + v101 > 0x1000 )
        {
          v105 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, Length, 0x4146744Eu);
          v182 = v105;
          memmove(v105, Src, Length);
          Src = v105;
          v149 = 0;
          v103 = Length;
          v102 = Length;
        }
        else
        {
          v105 = (char *)Src;
        }
        if ( !a6 )
        {
          if ( v104 > v102 )
            v104 = v102;
          v176 = v104;
        }
        v106 = *(_QWORD *)v148;
        while ( v104 )
        {
          v107 = 4096 - v101;
          v108 = 4096 - v101;
          Size[0] = 4096 - v101;
          if ( 4096 - v101 > v103 )
          {
            v108 = v103;
            Size[0] = v103;
          }
          if ( v107 >= v104 )
            v107 = v104;
          if ( v107 > v108 )
            v109 = v107 + v101;
          else
            v109 = v108 + v101;
          v157 = v109;
          if ( v108 )
          {
            LODWORD(v172) = 8;
            v161 = (__int64 *)v105;
          }
          else
          {
            LODWORD(v172) = 0;
            v161 = 0LL;
          }
          if ( v160 )
          {
            CcUnpinData(v160);
            v160 = 0LL;
            v106 = *(_QWORD *)v148;
          }
          NtfsPinStream(v76, v77, v106, v157, &v160, &v162);
          v162 = (char *)v162 + v101;
          LOWORD(v144) = v101;
          v110 = Size[0];
          NtfsWriteLog(
            v76,
            (__int64)v77,
            v160,
            v172,
            v161,
            Size[0],
            8,
            (__int64 *)v162,
            v107,
            *(__int64 *)v148,
            v144,
            0,
            v157);
          if ( v110 )
            memmove(v162, v105, v110);
          v104 -= v107;
          v176 = v104;
          v103 = v164 - v110;
          v164 -= v110;
          v106 = *(_QWORD *)v148 + 4096LL;
          *(_QWORD *)v148 += 4096LL;
          v101 = 0;
          v171 = 0;
          v105 += (unsigned int)Size[0];
          Src = v105;
        }
      }
      else
      {
        v105 = (char *)Src;
        v106 = *(_QWORD *)v148;
      }
      while ( v103 )
      {
        v121 = 4096 - v101;
        if ( 4096 - v101 > v103 )
          v121 = v103;
        if ( v160 )
        {
          CcUnpinData(v160);
          v160 = 0LL;
          v106 = *(_QWORD *)v148;
        }
        NtfsPinStream(v76, v77, v106, v121, &v160, &v162);
        v162 = (char *)v162 + v101;
        NtfsWriteLog(
          v76,
          (__int64)v77,
          v160,
          8,
          (__int64 *)v105,
          v121,
          0,
          0LL,
          0,
          *(__int64 *)v148,
          v101,
          0,
          v121 + v101);
        memmove(v162, v105, v121);
        v103 = v164 - v121;
        v164 -= v121;
        v106 = *(_QWORD *)v148 + 4096LL;
        *(_QWORD *)v148 += 4096LL;
        v101 = 0;
        v171 = 0;
        v105 += v121;
        Src = v105;
      }
      v75 = *(_QWORD *)v179;
    }
    else
    {
      if ( v99 )
      {
        NtfsCheckpointCurrentTransaction(v76, Length);
        if ( !(unsigned __int8)NtfsZeroData(v76, v99, 0LL, 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v76, 3221225688LL, 202393LL);
          NtfsRaiseStatusInternal(v76, -1073741608, 0, 0, 202393LL);
        }
        v88 = Length;
      }
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v77 + 33), &v168, v88, *(_BYTE *)(v76 + 12) & 1, v89, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v76, 3221225688LL, 202405LL);
        NtfsRaiseStatusInternal(v76, -1073741608, 0, 0, 202405LL);
      }
    }
    v112 = (char *)(v168 + Length);
    v113 = (char **)(v77 + 40);
    *(_QWORD *)&Size[1] = v77 + 40;
    if ( (__int64)v112 <= *((_QWORD *)v77 + 5) )
    {
      v90 = a7;
      goto LABEL_195;
    }
    v114 = (volatile signed __int32 *)(v77 + 184);
    if ( (*((_DWORD *)v77 + 46) & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202423LL);
        v113 = *(char ***)&Size[1];
      }
      v77 = (char *)v145;
    }
    v115 = *v114;
    if ( (*v114 & 0x20000) == 0 )
    {
LABEL_190:
      *v113 = v112;
      v90 = a7;
      if ( a7 )
        v146 = 1;
      if ( (*v114 & 4) == 0 )
        _InterlockedOr(v114, 4u);
      v77 = (char *)v145;
LABEL_195:
      if ( !a6 )
      {
LABEL_202:
        v87 = v158;
        v79 = v175;
        goto LABEL_134;
      }
      v116 = (int *)(v77 + 184);
      if ( (*((_DWORD *)v77 + 46) & 0x200) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202449LL);
          v113 = *(char ***)&Size[1];
          v90 = a7;
        }
        v77 = (char *)v145;
      }
      v117 = *v116;
      if ( (*v116 & 0x20000) == 0 )
      {
LABEL_201:
        *v113 = v112;
        goto LABEL_202;
      }
      v124 = (signed __int64 *)(v77 + 448);
      v125 = *((_QWORD *)v77 + 56);
      if ( v125 >= (__int64)v112 )
      {
        if ( (__int64)*v113 <= (__int64)v112 )
          goto LABEL_201;
        if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) )
        {
          if ( v112 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v126 = (unsigned __int64)(v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v126 < v125 )
            {
              if ( (v117 & 0x200) != 0 && v125 != v126 )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202449LL);
                  v113 = *(char ***)&Size[1];
                  v90 = a7;
                }
                v77 = (char *)v145;
              }
              *v124 = v126;
            }
            goto LABEL_201;
          }
          if ( (v117 & 0x200) == 0 || v125 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_300;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_299;
        }
        else
        {
          if ( (v117 & 0x200) == 0 || (char *)v125 == v112 )
            goto LABEL_300;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_299;
        }
      }
      else
      {
        if ( (v117 & 0x200) == 0 )
        {
LABEL_300:
          *v124 = (signed __int64)v112;
          goto LABEL_201;
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_299:
          v77 = (char *)v145;
          goto LABEL_300;
        }
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202449LL);
      v113 = *(char ***)&Size[1];
      v90 = a7;
      goto LABEL_299;
    }
    v122 = *((_QWORD *)v77 + 56);
    if ( v122 >= (__int64)v112 )
    {
      if ( (__int64)*v113 <= (__int64)v112 )
        goto LABEL_190;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) )
      {
        if ( v112 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v115 & 0x200) != 0 && v122 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202423LL);
            v113 = *(char ***)&Size[1];
          }
          *((_QWORD *)v77 + 56) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v123 = (unsigned __int64)(v112 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v123 < v122 )
          {
            if ( (v115 & 0x200) != 0 && v122 != v123 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202423LL);
              v113 = *(char ***)&Size[1];
            }
            *((_QWORD *)v77 + 56) = v123;
          }
        }
        goto LABEL_190;
      }
      if ( (v115 & 0x200) == 0 || (char *)v122 == v112 || !NtfsStatusDebugFlags )
      {
LABEL_275:
        *((_QWORD *)v77 + 56) = v112;
        goto LABEL_190;
      }
    }
    else if ( (v115 & 0x200) == 0 || !NtfsStatusDebugFlags )
    {
      goto LABEL_275;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202423LL);
    v113 = *(char ***)&Size[1];
    goto LABEL_275;
  }
  v90 = a7;
  if ( a7 && a6 )
    goto LABEL_153;
LABEL_134:
  v91 = a6;
  if ( !a6 )
    goto LABEL_138;
  v92 = (int *)(v77 + 184);
  *(_QWORD *)v179 = v77 + 184;
  v93 = *((_DWORD *)v77 + 46);
  if ( (v93 & 0x20000) != 0 && *((_QWORD *)v77 + 4) < v79 )
  {
    v127 = (signed __int64 *)(v77 + 448);
    v128 = *((_QWORD *)v77 + 56);
    if ( v175 < v128 )
      v128 = v175;
    v129 = (__int64 *)(v77 + 40);
    v161 = (__int64 *)(v77 + 40);
    if ( v128 <= *((_QWORD *)v77 + 5) )
      goto LABEL_326;
    if ( (v93 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202455LL);
        v129 = v161;
        v87 = v158;
        v90 = a7;
      }
      v77 = (char *)v145;
    }
    v130 = *v92;
    if ( (*v92 & 0x20000) == 0 )
    {
LABEL_325:
      *v129 = v128;
LABEL_326:
      v91 = a6;
      v79 = v175;
      goto LABEL_136;
    }
    v131 = *v127;
    if ( *v127 >= v128 )
    {
      if ( *v129 <= v128 )
        goto LABEL_325;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v128 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v132 = (v128 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v132 < v131 )
        {
          if ( (v130 & 0x200) != 0 && v131 != v132 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202455LL);
              v129 = v161;
              v87 = v158;
              v90 = a7;
            }
            v77 = (char *)v145;
          }
          *v127 = v132;
        }
        v92 = *(int **)v179;
        goto LABEL_325;
      }
      if ( (v130 & 0x200) != 0 && v131 != v128 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202455LL);
          v129 = v161;
          v87 = v158;
          v90 = a7;
        }
LABEL_331:
        v77 = (char *)v145;
      }
    }
    else if ( (v130 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202455LL);
        v129 = v161;
        v87 = v158;
        v90 = a7;
        v77 = (char *)v145;
        *v127 = v128;
        goto LABEL_325;
      }
      goto LABEL_331;
    }
    *v127 = v128;
    goto LABEL_325;
  }
LABEL_136:
  *((_QWORD *)v77 + 4) = v79;
  if ( (_BYTE)v90 )
  {
    if ( (*v92 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202458LL);
        v87 = v158;
      }
      v77 = (char *)v145;
    }
    v118 = *v92;
    if ( (*v92 & 0x20000) == 0 )
      goto LABEL_208;
    v133 = (signed __int64 *)(v77 + 448);
    v134 = *((_QWORD *)v77 + 56);
    if ( v134 >= v79 )
    {
      if ( *((_QWORD *)v77 + 5) <= v79 )
        goto LABEL_208;
      if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v79 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v135 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v135 < v134 )
        {
          if ( (v118 & 0x200) != 0 && v134 != v135 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202458LL);
              v87 = v158;
            }
            v77 = (char *)v145;
          }
          *v133 = v135;
        }
        v91 = a6;
        goto LABEL_208;
      }
      if ( (v118 & 0x200) != 0 && v134 != v79 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202458LL);
          v87 = v158;
        }
LABEL_352:
        v77 = (char *)v145;
      }
    }
    else if ( (v118 & 0x200) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202458LL);
        v87 = v158;
        v77 = (char *)v145;
        *v133 = v79;
LABEL_208:
        *((_QWORD *)v77 + 5) = v79;
        goto LABEL_137;
      }
      goto LABEL_352;
    }
    *v133 = v79;
    goto LABEL_208;
  }
LABEL_137:
  if ( v173 == 32 && *(__int64 *)v183 > 0 )
  {
    v136 = v87[13];
    if ( v136 )
    {
      if ( v75 == *(_QWORD *)(v136 + 168) )
      {
        NtfsCheckSecurityFragmentation(v76, v87);
        v87 = v158;
      }
    }
  }
LABEL_138:
  v94 = *((_QWORD *)v77 + 5);
  if ( v94 < *((_QWORD *)v77 + 56) && (v77[444] || (*((_DWORD *)v77 + 124) & 1) != 0) )
    *((_QWORD *)v77 + 56) = v94;
  if ( v152 )
  {
    if ( *((_DWORD *)v77 + 60) == 32 )
    {
      v79 += *((unsigned int *)v87 + 89);
      v175 = v79;
    }
    NtfsDeleteAllocation(
      v76,
      *((_FILE_OBJECT **)v77 + 33),
      (struct _CC_FILE_SIZES *)v77,
      (v79 + *((unsigned int *)v87 + 120)) >> *((_BYTE *)v87 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 160) = *((_QWORD *)v77 + 57);
      *(_QWORD *)(v75 + 168) = *((_QWORD *)v77 + 4);
      *(_DWORD *)(v75 + 184) |= 0x40000008u;
    }
    if ( !v146 )
      goto LABEL_146;
    goto LABEL_374;
  }
  if ( v91 )
  {
    v95 = (_FILE_OBJECT *)*((_QWORD *)v77 + 33);
    if ( !v95 )
    {
      if ( a8 )
      {
        v137 = *(_QWORD *)(*(_QWORD *)(v76 + 104) + 184LL);
        v95 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v137 + 48) + 40LL) == *((_QWORD *)v77 + 34) + 16LL )
          v95 = *(_FILE_OBJECT **)(v137 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v76, (__int64)L".0", 0LL);
        v95 = (_FILE_OBJECT *)*((_QWORD *)v77 + 33);
      }
    }
    NtfsSetBothCacheSizes(v76, v95, (struct _CC_FILE_SIZES *)v77 + 1, (__int64)v77);
    if ( (*((_DWORD *)v77 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v75 + 168) = *((_QWORD *)v77 + 4);
      *(_DWORD *)(v75 + 184) |= 8u;
    }
    v90 = v146;
    goto LABEL_145;
  }
  if ( v146 )
  {
LABEL_374:
    LOBYTE(v90) = 1;
LABEL_145:
    NtfsWriteFileSizes(v76, (_DWORD)v77, 0, v90, 1, 1);
  }
LABEL_146:
  if ( v153 )
  {
    v96 = v181;
    NtfsCleanupAttributeContext(v94, v181);
    memset(v96, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v76, v75, &v166, 0LL, 0, 0LL, 0, (__int64)v96) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v76, 2, 202636, v97, v75 + 8, v75, 0);
      NtfsAttachRepairInfoPriv(v76, 256, 0LL, (_LIST_ENTRY *)0x360003178CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v76, 3221225730LL, 202636LL);
      NtfsRaiseStatusInternal(v76, -1073741566, v75 + 8, v75, 202636LL);
    }
  }
  if ( v182 )
    ExFreePoolWithTag(v182, 0);
  if ( (_BYTE *)v166.Buffer != v194 )
    ExFreePoolWithTag(v166.Buffer, 0);
  if ( v160 )
    CcUnpinData(v160);
}
