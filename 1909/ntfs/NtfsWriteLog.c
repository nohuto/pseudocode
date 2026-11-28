/*
 * XREFs of NtfsWriteLog @ 0x1C00C5140
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002B1CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0040264 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C0047044 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDA8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsRedoAttribute @ 0x1C00B0ED4 (NtfsRedoAttribute.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsFreeBitmapRun @ 0x1C00BEA50 (NtfsFreeBitmapRun.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00C0930 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     PruneIndex @ 0x1C00D82F8 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00D89B0 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00D8CAC (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00E4E10 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00E6450 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsInitializeMftRecord @ 0x1C00E9E08 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00EA628 (NtfsAllocateRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00EC2A0 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C00EC6C4 (NtfsAllocateBitmapRun.c)
 *     NtfsAddAttributeAllocation @ 0x1C00F0928 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F8440 (NtfsUpdateFileNameInIndex.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01184AC (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x1C01192EC (NtfsAbortTransaction.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011C4AC (InsertWithBufferSplit.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0129F20 (NtfsCommitCurrentTransaction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0138DE4 (MoveAttributeToOwnRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C013B35C (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C013BC90 (NtfsSetTotalAllocatedField.c)
 *     InsertSimpleRoot @ 0x1C0140F50 (InsertSimpleRoot.c)
 *     NtfsAssignSecurity @ 0x1C0145714 (NtfsAssignSecurity.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0145880 (NtfsDeleteAttributeAllocation.c)
 *     SplitFileRecord @ 0x1C01584A0 (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C0159708 (NtfsExtendBitmap.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C016DBF4 (NtOfsCreateIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01C5F28 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01C9A10 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CA5F4 (NtfsModifyAttributeFlags.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01CCF78 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01CDC04 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C02012C0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0204E8C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020C740 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0219FB8 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0220A10 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0220B60 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C02230F8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02232AC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02233F4 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0223564 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223694 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223830 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0225828 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0226B2C (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsFreeAttributeEntry @ 0x1C0001FF4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C00020E8 (NtfsFreeRestartTableIndex.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B9A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00C60D0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1C0118660 (TxfAddLsnPair.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C013F7A0 (NtfsAddOpenAttributeForScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020C8BC (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  __int64 v15; // rdi
  int v16; // r15d
  int v17; // eax
  _BYTE *PoolWithTag; // r14
  unsigned __int16 *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int16 *v25; // r8
  int v26; // r12d
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int16 *v29; // r8
  int v30; // r12d
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  __int64 v33; // rcx
  unsigned int v34; // r15d
  unsigned int v35; // r12d
  _QWORD *v36; // rsi
  __int64 v37; // rax
  int v39; // r9d
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int i; // eax
  int v43; // esi
  int v44; // r15d
  __int64 v45; // rax
  int v46; // r11d
  __int16 v47; // cx
  __int16 v48; // ax
  __int64 v49; // rcx
  unsigned __int16 *v50; // rdx
  _DWORD *v51; // r10
  __int64 v52; // r9
  __int64 v53; // rax
  unsigned int v54; // r11d
  __int64 *v55; // r14
  int v56; // ecx
  int v57; // r8d
  int v58; // ecx
  signed __int64 v59; // rax
  int v60; // r8d
  struct _MCGEN_TRACE_CONTEXT *v61; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v63; // r8
  int v64; // eax
  LARGE_INTEGER *v65; // rcx
  LARGE_INTEGER v66; // rax
  unsigned int v67; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-238h]
  char v69; // [rsp+71h] [rbp-1E7h]
  char v70; // [rsp+73h] [rbp-1E5h]
  unsigned int v71; // [rsp+74h] [rbp-1E4h]
  _BYTE *v72; // [rsp+80h] [rbp-1D8h]
  unsigned int v73; // [rsp+8Ch] [rbp-1CCh]
  int v74; // [rsp+94h] [rbp-1C4h]
  int v75; // [rsp+98h] [rbp-1C0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-1B8h] BYREF
  int v77; // [rsp+A8h] [rbp-1B0h]
  int v78; // [rsp+ACh] [rbp-1ACh]
  int v79; // [rsp+B0h] [rbp-1A8h]
  int v80; // [rsp+B4h] [rbp-1A4h]
  DWORD v81; // [rsp+B8h] [rbp-1A0h] BYREF
  LARGE_INTEGER *v82; // [rsp+C0h] [rbp-198h]
  unsigned int v83; // [rsp+C8h] [rbp-190h]
  unsigned int v84; // [rsp+D0h] [rbp-188h]
  unsigned int v85; // [rsp+D8h] [rbp-180h]
  __int64 v86; // [rsp+E0h] [rbp-178h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-170h] BYREF
  __int64 v88; // [rsp+F0h] [rbp-168h]
  __int64 v89; // [rsp+F8h] [rbp-160h]
  __int64 v90; // [rsp+100h] [rbp-158h]
  __int64 v91; // [rsp+108h] [rbp-150h]
  __int64 v92; // [rsp+110h] [rbp-148h]
  _BYTE *v93; // [rsp+118h] [rbp-140h]
  PVOID BcbVoid; // [rsp+120h] [rbp-138h]
  __int64 v95; // [rsp+128h] [rbp-130h]
  __int64 v96; // [rsp+130h] [rbp-128h]
  struct _KTHREAD *CurrentThread; // [rsp+138h] [rbp-120h]
  signed __int64 v98; // [rsp+140h] [rbp-118h]
  _QWORD v99[5]; // [rsp+148h] [rbp-110h] BYREF
  int v100; // [rsp+170h] [rbp-E8h]
  _BYTE P[96]; // [rsp+180h] [rbp-D8h] BYREF
  _BYTE *v102; // [rsp+1E0h] [rbp-78h] BYREF
  _DWORD v103[2]; // [rsp+1E8h] [rbp-70h]
  __int64 v104; // [rsp+1F0h] [rbp-68h]
  int v105; // [rsp+1F8h] [rbp-60h]

  v80 = a4;
  BcbVoid = a3;
  v96 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v79 = 0;
  v71 = 0;
  v74 = 0;
  v77 = 0;
  v75 = 0;
  v81 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
    v73 = (unsigned int)(a13 + *(_DWORD *)(v15 + 480)) >> *(_DWORD *)(v15 + 488);
  }
  else
  {
    v73 = 0;
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
  }
  v89 = a10 >> *(_BYTE *)(v15 + 488);
  v70 = 0;
  v69 = 0;
  v92 = v15;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v72 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1056), 1u);
    if ( **(unsigned __int16 **)(v15 + 1264) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1264) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v15 + 1273)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5328) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 384) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442350LL);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442350LL);
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(v15 + 1056);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1288), 1u) )
      *(_QWORD *)(v15 + 1280) = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    v70 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v20 = *(unsigned __int16 **)(v15 + 1264);
    if ( (v20[3] & 1) != 0 )
      v21 = (__int64)v20 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v20 + 24;
    else
      v21 = (__int64)v20 + *(unsigned int *)(a1 + 24);
    v82 = (LARGE_INTEGER *)v21;
    *(_BYTE *)(v21 + 4) = 1;
    *(LARGE_INTEGER *)(v21 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v21 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v21 + 8) = NtfsLarge0;
    *(_DWORD *)(v21 + 36) = 40;
    *(_DWORD *)(v21 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1056));
    v69 = 0;
    v74 = 40;
    v77 = 40;
    if ( a7 )
    {
      v74 = *(_DWORD *)(v15 + 2368) + 40;
      v77 = v74;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    memset(v99, 0, sizeof(v99));
    v100 = 0;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 824), 1u);
    v22 = *(_QWORD *)(a2 + 272);
    if ( *(_DWORD *)(v22 + 4) )
    {
      ExReleaseResourceLite((PERESOURCE)(v15 + 824));
    }
    else
    {
      v23 = *(_QWORD *)(v15 + 48);
      if ( a2 != v23 && !*(_DWORD *)(*(_QWORD *)(v23 + 272) + 4LL) )
      {
        v24 = NtfsAddOpenAttributeForScb(a1, v15);
        v91 = v24;
        v25 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4856) + 208LL);
        v26 = *v25;
        if ( (v25[3] & 1) != 0 )
          v27 = (unsigned int)(v26 * (*(_DWORD *)(*(_QWORD *)(v24 + 32) + 16LL) - 1)) + 24LL;
        else
          v27 = *(unsigned int *)(*(_QWORD *)(v24 + 32) + 16LL);
        memmove(v99, (char *)v25 + v27, *v25);
        ExReleaseResourceLite((PERESOURCE)(v15 + 824));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v99, v26, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 824), 1u);
        v22 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v22 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 824));
      }
      else
      {
        v28 = NtfsAddOpenAttributeForScb(a1, v15);
        v91 = v28;
        v29 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4856) + 208LL);
        v30 = *v29;
        if ( (v29[3] & 1) != 0 )
          v31 = (unsigned int)(v30 * (*(_DWORD *)(*(_QWORD *)(v28 + 32) + 16LL) - 1)) + 24LL;
        else
          v31 = *(unsigned int *)(*(_QWORD *)(v28 + 32) + 16LL);
        memmove(v99, (char *)v29 + v31, *v29);
        ExReleaseResourceLite((PERESOURCE)(v15 + 824));
        v32 = *(_WORD *)(a2 + 248);
        if ( v32 )
          v33 = *(_QWORD *)(a2 + 256);
        else
          v33 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v99, v30, 0, v33, v32, 0LL, 0, 0, 0);
      }
    }
  }
  v34 = v73;
  if ( v73 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v73 - 1) + 40, 0x4C46744Eu);
    v72 = PoolWithTag;
  }
  v102 = PoolWithTag;
  v103[0] = 40;
  v35 = 1;
  v78 = 1;
  *((_WORD *)PoolWithTag + 7) = v73;
  v36 = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v73 )
  {
    v93 = PoolWithTag + 32;
    v84 = v73;
    v37 = v89;
    v88 = v89;
    while ( 1 )
    {
      if ( !v34 )
      {
        v43 = 8 * v73 + 32;
        v103[0] = v43;
        goto LABEL_60;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v37, &v87, &v86, 0LL, 0LL) )
        break;
      v40 = v87;
      if ( !v87 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448428, v39, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x135001619ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448428LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448428LL);
      }
      v41 = v86;
      if ( v86 > v34 )
        v41 = v34;
      v86 = v41;
      for ( i = 0; ; ++i )
      {
        v83 = i;
        if ( i >= (unsigned int)v41 )
          break;
        *v36++ = v40;
        v93 = v36;
        v87 = ++v40;
      }
      v37 = v41 + v88;
      v88 += v41;
      v34 -= v41;
      v84 = v34;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    goto LABEL_137;
  }
  v43 = 40;
LABEL_60:
  if ( a6 )
  {
    v104 = (__int64)a5;
    v105 = a6;
    v79 = 1;
    v44 = 1;
    v35 = 2;
    v78 = 2;
  }
  else
  {
    v44 = 0;
  }
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v45 = 2LL * v35;
    *(_QWORD *)&v103[2 * v45 - 2] = a8;
    v103[2 * v45] = a9;
    v44 = v35++;
    v78 = v35;
    v43 = v103[0];
  }
  v46 = v80;
  *(_WORD *)PoolWithTag = v80;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v103[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  v47 = *((_WORD *)PoolWithTag + 2);
  *((_WORD *)PoolWithTag + 4) = v47;
  if ( a5 && a5 != a8 )
    *((_WORD *)PoolWithTag + 4) = v47 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v15 + 48) )
  {
    v48 = *(_WORD *)(v15 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 240) == 160 )
  {
    v48 = *(_WORD *)(a2 + 704) >> 9;
  }
  else
  {
    v48 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v48;
  *((_QWORD *)PoolWithTag + 3) = v89;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v46 == 27 )
  {
    v49 = *(_QWORD *)(a1 + 408);
    if ( v49 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v49 + 8) + 208LL), a1);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1160), 1u);
  v50 = *(unsigned __int16 **)(v15 + 1264);
  v51 = (_DWORD *)(a1 + 24);
  if ( (v50[3] & 1) != 0 )
    v52 = (__int64)v50 + (*v51 - 1) * (unsigned int)*v50 + 24;
  else
    v52 = (__int64)v50 + (unsigned int)*v51;
  v82 = (LARGE_INTEGER *)v52;
  if ( a7 == 1 )
  {
    v55 = a8;
    v53 = *a8;
    v90 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v54 = -((v43 + 7) & 0xFFFFFFF8);
      v71 = v54;
      if ( v79 )
      {
        v54 -= (v103[4 * v79] + 7) & 0xFFFFFFF8;
        v71 = v54;
      }
      v75 = -1;
      goto LABEL_93;
    }
  }
  else
  {
    v53 = *(_QWORD *)(v52 + 24);
    v90 = v53;
    if ( a7 )
    {
      v54 = (v43 + 7) & 0xFFFFFFF8;
      v71 = v54;
      if ( v44 )
      {
        v54 += (v103[4 * v44] + 7) & 0xFFFFFFF8;
        v71 = v54;
      }
      v75 = 1;
      v55 = a8;
      goto LABEL_93;
    }
    v55 = a8;
  }
  v54 = 0;
LABEL_93:
  v56 = 0;
  if ( !v55 )
    v56 = 8;
  v57 = v56 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v58 = 0;
  if ( !a5 )
    v58 = 4;
  v85 = LfsWrite(
          *(_QWORD *)(v15 + 232),
          v35,
          (unsigned int)&v102,
          v52,
          a1 + 24,
          v53,
          *(_QWORD *)(v52 + 16),
          v54 + v74,
          v58 | (unsigned int)v57,
          (__int64)&v81,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v85 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7320), 0LL);
      v98 = v59;
      if ( !v59 || byte_1C008F1D4 )
        break;
      if ( v59 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7320), 0LL, v59) )
      {
        if ( (_InterlockedExchange(&dword_1C008F190, 5) & 1) == 0 )
        {
          v60 = *(_DWORD *)(v15 + 4816) + 1;
          *(_DWORD *)(v15 + 4816) = v60;
          v61 = (struct _MCGEN_TRACE_CONTEXT *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v60;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_6d1106d66df9314a8b55d94bc2f8176a_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v61)) != 0LL )
          {
            xmmword_1C008F1E8 = *ActivityIdThread;
            v63 = (const GUID *)&xmmword_1C008F1E8;
            qword_1C008F1E0 = (__int64)&xmmword_1C008F1E8;
          }
          else
          {
            qword_1C008F1E0 = 0LL;
            v63 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq(v61, &WORKITEM_QUEUE, v63, &stru_1C008F1B0, Dpc);
          }
          ExQueueWorkItem(&stru_1C008F1B0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v64 = *(_DWORD *)(a1 + 428);
  if ( (v64 & 0x400) != 0 && v80 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v64 & 0xFFFFFBFF;
  v65 = v82;
  v82[4].HighPart += v71;
  v65[4].LowPart += v75;
  v65[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4828) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v65[5].LowPart = v81;
  v66.QuadPart = v90;
  if ( a7 != 1 )
    v66 = Lsn;
  v65[3] = v66;
  if ( !v65[1].QuadPart )
    v65[1] = Lsn;
  if ( v70 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1288), 0xFFFFFFFF);
    v70 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1160));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C008F1D4 && _InterlockedExchange(&dword_1C008F1D0, 0) == 1 )
    {
      v95 = MEMORY[0xFFFFF78000000320];
      qword_1C008F610 = v95 + 50000000LL / KeQueryTimeIncrement();
      xmmword_1C008F1A0 = xmmword_1C0064CD0;
      qword_1C008F198 = (__int64)&xmmword_1C008F1A0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v72;
LABEL_137:
  if ( v70 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1056), 1u);
    v69 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1288));
    v67 = *(_DWORD *)(a1 + 24);
    if ( v67 )
    {
      NtfsFreeRestartTableIndex(v15 + 1056, v67);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1264) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5304), 0, 0);
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v72;
  }
  if ( v69 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1056));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
