/*
 * XREFs of NtfsWriteLog @ 0x1C0135570
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002F6FC (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0042750 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C0049B18 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052D3C (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FB588 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00FBE58 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01035E4 (NtfsWriteCompensationLogRecord.c)
 *     InsertSimpleRoot @ 0x1C01049A8 (InsertSimpleRoot.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010CB28 (NtfsDeleteAttributeAllocation.c)
 *     NtOfsPutData @ 0x1C011E290 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C011F69C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011FD30 (InsertWithBufferSplit.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0121B3C (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0122398 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C0123820 (NtfsDeleteAttributeRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C0126CD0 (NtfsFreeBitmapRun.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C01376C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C0143270 (PruneIndex.c)
 *     DeleteSimple @ 0x1C0145114 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0145370 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0145530 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0148338 (NtfsAllocateBitmapRun.c)
 *     NtfsAssignSecurity @ 0x1C0148FC8 (NtfsAssignSecurity.c)
 *     NtfsInitializeMftRecord @ 0x1C0149940 (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C014E4D8 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C014EC50 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C014F68C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C01515B0 (NtfsAddStructToRollbackList.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0164058 (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C0175F48 (SplitFileRecord.c)
 *     NtfsAbortTransaction @ 0x1C0178610 (NtfsAbortTransaction.c)
 *     NtfsExtendBitmap @ 0x1C01797FC (NtfsExtendBitmap.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0188F40 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C019B968 (NtOfsCreateIndex.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EB424 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EC214 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01EF67C (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F175C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F23A4 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F54AC (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F61DC (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C02254C0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0228F50 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0230C48 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0242A7C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C02497D8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024992C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C024BF38 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024C0E8 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C024C230 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C024C3A4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024C4D4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C024C674 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024E694 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C024F9BC (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C02817FC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsFreeAttributeEntry @ 0x1C0008214 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0008308 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C001F4E0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0020918 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0108D84 (NtfsAddOpenAttributeForScb.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0136520 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C01375E0 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1C0175CD4 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0230DB0 (NtfsCleanupFailedTransaction.c)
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
  int v16; // r12d
  int v17; // eax
  _OWORD *PoolWithTag; // r14
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int16 *v24; // r8
  int v25; // r12d
  __int64 v26; // rdx
  __int64 v27; // rax
  unsigned __int16 *v28; // r8
  int v29; // r12d
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // r13d
  unsigned int v34; // r12d
  _QWORD *v35; // rsi
  __int64 v36; // rax
  int v37; // r9d
  __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned int i; // eax
  int v41; // r13d
  __int64 v42; // r8
  __int64 v43; // rax
  int v44; // r11d
  __int16 v45; // cx
  __int16 v46; // ax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rdx
  _DWORD *v49; // r9
  __int64 v50; // rsi
  __int64 v51; // rax
  unsigned int v52; // r10d
  __int64 *v53; // r11
  int v54; // ecx
  int v55; // r8d
  int v56; // ecx
  signed __int64 v57; // rax
  int v58; // r8d
  PDEVICE_OBJECT v59; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v61; // r8
  int v62; // eax
  LARGE_INTEGER *v63; // rcx
  LARGE_INTEGER v64; // rax
  unsigned int v65; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v68; // [rsp+71h] [rbp-1C7h]
  char v69; // [rsp+73h] [rbp-1C5h]
  unsigned int v70; // [rsp+74h] [rbp-1C4h]
  _OWORD *v71; // [rsp+80h] [rbp-1B8h]
  unsigned int v72; // [rsp+8Ch] [rbp-1ACh]
  int v73; // [rsp+94h] [rbp-1A4h]
  int v74; // [rsp+98h] [rbp-1A0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-198h] BYREF
  int v76; // [rsp+A8h] [rbp-190h]
  unsigned int v77; // [rsp+ACh] [rbp-18Ch]
  int v78; // [rsp+B0h] [rbp-188h]
  int v79; // [rsp+B4h] [rbp-184h]
  int v80; // [rsp+B8h] [rbp-180h]
  DWORD v81; // [rsp+BCh] [rbp-17Ch] BYREF
  LARGE_INTEGER *v82; // [rsp+C0h] [rbp-178h]
  unsigned int v83; // [rsp+C8h] [rbp-170h]
  unsigned int v84; // [rsp+D0h] [rbp-168h]
  __int64 v85; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v86; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v87; // [rsp+E8h] [rbp-150h]
  __int64 v88; // [rsp+F0h] [rbp-148h]
  __int64 v89; // [rsp+F8h] [rbp-140h]
  __int64 v90; // [rsp+100h] [rbp-138h]
  __int64 v91; // [rsp+108h] [rbp-130h]
  _OWORD *v92; // [rsp+110h] [rbp-128h]
  PVOID BcbVoid; // [rsp+118h] [rbp-120h]
  __int64 v94; // [rsp+120h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp-110h]
  _OWORD v96[2]; // [rsp+130h] [rbp-108h] BYREF
  __int64 v97; // [rsp+150h] [rbp-E8h]
  int v98; // [rsp+158h] [rbp-E0h]
  _OWORD P[6]; // [rsp+160h] [rbp-D8h] BYREF
  _OWORD *v100; // [rsp+1C0h] [rbp-78h] BYREF
  _DWORD v101[2]; // [rsp+1C8h] [rbp-70h]
  __int64 v102; // [rsp+1D0h] [rbp-68h]
  int v103; // [rsp+1D8h] [rbp-60h]

  v80 = a4;
  BcbVoid = a3;
  v94 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v79 = 0;
  v70 = 0;
  v73 = 0;
  v76 = 0;
  v74 = 0;
  v81 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
    v72 = (unsigned int)(a13 + *(_DWORD *)(v15 + 480)) >> *(_DWORD *)(v15 + 488);
  }
  else
  {
    v72 = 0;
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
  }
  v88 = a10 >> *(_BYTE *)(v15 + 488);
  v69 = 0;
  v68 = 0;
  v91 = v15;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v71 = P;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    if ( **(unsigned __int16 **)(v15 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1272) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v15 + 1281)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5400) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 384) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442351LL);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442351LL);
    }
    *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(v15 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 1u) )
      *(_QWORD *)(v15 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    v69 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v15 + 1272);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 24);
    v82 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
    v68 = 0;
    v73 = 40;
    v76 = 40;
    if ( a7 )
    {
      v73 = *(_DWORD *)(v15 + 2440) + 40;
      v76 = v73;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    memset(v96, 0, sizeof(v96));
    v97 = 0LL;
    v98 = 0;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
    v21 = *(_QWORD *)(a2 + 272);
    if ( *(_DWORD *)(v21 + 4) )
    {
      ExReleaseResourceLite((PERESOURCE)(v15 + 832));
    }
    else
    {
      v22 = *(_QWORD *)(v15 + 48);
      if ( a2 != v22 && !*(_DWORD *)(*(_QWORD *)(v22 + 272) + 4LL) )
      {
        v23 = NtfsAddOpenAttributeForScb(a1, v15, v22);
        v90 = v23;
        v24 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v25 = *v24;
        if ( (v24[3] & 1) != 0 )
          v26 = (unsigned int)(v25 * (*(_DWORD *)(*(_QWORD *)(v23 + 32) + 16LL) - 1)) + 24LL;
        else
          v26 = *(unsigned int *)(*(_QWORD *)(v23 + 32) + 16LL);
        memmove(v96, (char *)v24 + v26, *v24);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v96, v25, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
        v21 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v21 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
      }
      else
      {
        v27 = NtfsAddOpenAttributeForScb(a1, v15, a2);
        v90 = v27;
        v28 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v29 = *v28;
        if ( (v28[3] & 1) != 0 )
          v30 = (unsigned int)(v29 * (*(_DWORD *)(*(_QWORD *)(v27 + 32) + 16LL) - 1)) + 24LL;
        else
          v30 = *(unsigned int *)(*(_QWORD *)(v27 + 32) + 16LL);
        memmove(v96, (char *)v28 + v30, *v28);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        v31 = *(unsigned __int16 *)(a2 + 248);
        if ( (_WORD)v31 )
          v32 = *(_QWORD *)(a2 + 256);
        else
          v32 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v96, v29, 0, v32, v31, 0LL, 0, 0, 0);
      }
    }
  }
  v33 = v72;
  if ( v72 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v72 - 1) + 40, 0x4C46744Eu);
    v71 = PoolWithTag;
  }
  v100 = PoolWithTag;
  v101[0] = 40;
  v34 = 1;
  v78 = 1;
  *((_WORD *)PoolWithTag + 7) = v72;
  v35 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v72 )
  {
    v92 = PoolWithTag + 2;
    v84 = v72;
    v36 = v88;
    v87 = v88;
    v85 = 0LL;
    v86 = 0LL;
    v77 = 0;
    while ( 1 )
    {
      if ( !v33 )
      {
        v101[0] += 8 * (v72 - 1);
        goto LABEL_56;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v36, &v86, &v85, 0LL, 0LL) )
        break;
      v38 = v86;
      if ( !v86 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448457, v37, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A09LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448457LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448457LL);
      }
      v39 = v85;
      if ( v85 > v33 )
        v39 = v33;
      v85 = v39;
      for ( i = 0; ; ++i )
      {
        v77 = i;
        if ( i >= (unsigned int)v39 )
          break;
        *v35++ = v38;
        v92 = v35;
        v86 = ++v38;
      }
      v36 = v39 + v87;
      v87 += v39;
      v33 -= v39;
      v84 = v33;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    goto LABEL_133;
  }
LABEL_56:
  if ( a6 )
  {
    v102 = (__int64)a5;
    v103 = a6;
    v79 = 1;
    v41 = 1;
    v34 = 2;
    v78 = 2;
  }
  else
  {
    v41 = 0;
  }
  v42 = (__int64)a8;
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v43 = 2LL * v34;
    *(_QWORD *)&v101[2 * v43 - 2] = a8;
    v101[2 * v43] = a9;
    v41 = v34++;
    v78 = v34;
  }
  v44 = v80;
  *(_WORD *)PoolWithTag = v80;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v101[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  v45 = *((_WORD *)PoolWithTag + 2);
  *((_WORD *)PoolWithTag + 4) = v45;
  if ( a5 && a5 != a8 )
  {
    v42 = 65528LL;
    *((_WORD *)PoolWithTag + 4) = v45 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
  }
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v15 + 48) )
  {
    v46 = *(_WORD *)(v15 + 360) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 240) == 160 )
  {
    v46 = *(_WORD *)(a2 + 704) >> 9;
  }
  else
  {
    v46 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v46;
  *((_QWORD *)PoolWithTag + 3) = v88;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v44 == 27 )
  {
    v47 = *(_QWORD *)(a1 + 408);
    if ( v47 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 208LL), a1, v42);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1168), 1u);
  v48 = *(unsigned __int16 **)(v15 + 1272);
  v49 = (_DWORD *)(a1 + 24);
  if ( (v48[3] & 1) != 0 )
    v50 = (__int64)v48 + (*v49 - 1) * (unsigned int)*v48 + 24;
  else
    v50 = (__int64)v48 + (unsigned int)*v49;
  v82 = (LARGE_INTEGER *)v50;
  if ( a7 == 1 )
  {
    v53 = a8;
    v51 = *a8;
    v89 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v52 = -((v101[0] + 7) & 0xFFFFFFF8);
      v70 = v52;
      if ( v79 )
      {
        v52 -= (v101[4 * v79] + 7) & 0xFFFFFFF8;
        v70 = v52;
      }
      v74 = -1;
      goto LABEL_89;
    }
  }
  else
  {
    v51 = *(_QWORD *)(v50 + 24);
    v89 = v51;
    if ( a7 )
    {
      v52 = (v101[0] + 7) & 0xFFFFFFF8;
      v70 = v52;
      if ( v41 )
      {
        v52 += (v101[4 * v41] + 7) & 0xFFFFFFF8;
        v70 = v52;
      }
      v74 = 1;
      v53 = a8;
      goto LABEL_89;
    }
    v53 = a8;
  }
  v52 = 0;
LABEL_89:
  v54 = 0;
  if ( !v53 )
    v54 = 8;
  v55 = v54 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v56 = 0;
  if ( !a5 )
    v56 = 4;
  v83 = LfsWrite(
          *(_QWORD *)(v15 + 232),
          v34,
          (unsigned int)&v100,
          (_DWORD)v49,
          a1 + 24,
          v51,
          *(_QWORD *)(v50 + 16),
          v52 + v73,
          v56 | (unsigned int)v55,
          (__int64)&v81,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v83 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 16) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v57 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7440), 0LL);
      if ( !v57 || byte_1C00952D4 )
        break;
      if ( v57 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7440), 0LL, v57) )
      {
        if ( (_InterlockedExchange(&dword_1C0095290, 5) & 1) == 0 )
        {
          v58 = *(_DWORD *)(v15 + 4888) + 1;
          *(_DWORD *)(v15 + 4888) = v58;
          v59 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v58;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_085f9131dab43536e6ad3e7a9d48fd03_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v59)) != 0LL )
          {
            xmmword_1C00952E8 = *ActivityIdThread;
            v61 = (const GUID *)&xmmword_1C00952E8;
            qword_1C00952E0 = (__int64)&xmmword_1C00952E8;
          }
          else
          {
            qword_1C00952E0 = 0LL;
            v61 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer((__int64)v59, &WORKITEM_QUEUE, v61, &stru_1C00952B0, Dpc);
          }
          ExQueueWorkItem(&stru_1C00952B0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v62 = *(_DWORD *)(a1 + 428);
  if ( (v62 & 0x400) != 0 && v80 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v62 & 0xFFFFFBFF;
  v63 = v82;
  v82[4].HighPart += v70;
  v63[4].LowPart += v74;
  v63[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4900) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v63[5].LowPart = v81;
  v64.QuadPart = v89;
  if ( a7 != 1 )
    v64 = Lsn;
  *(LARGE_INTEGER *)(v50 + 24) = v64;
  if ( !v63[1].QuadPart )
    v63[1] = Lsn;
  if ( v69 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 0xFFFFFFFF);
    v69 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00952D4 && _InterlockedExchange(&dword_1C00952D0, 0) == 1 )
    {
      qword_1C0095710 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0095050;
      xmmword_1C00952A0 = xmmword_1C00697C8;
      qword_1C0095298 = (__int64)&xmmword_1C00952A0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v71;
LABEL_133:
  if ( v69 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    v68 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1296));
    v65 = *(_DWORD *)(a1 + 24);
    if ( v65 )
    {
      NtfsFreeRestartTableIndex(v15 + 1064, v65);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5376), 0, 0);
      *(_DWORD *)(a1 + 24) = 0;
    }
    PoolWithTag = v71;
  }
  if ( v68 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
