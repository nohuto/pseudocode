/*
 * XREFs of NtfsWriteLog @ 0x1C0105C80
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0042EE4 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C004A278 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005349C (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C00F9640 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F9F10 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00FB5CC (NtfsWriteCompensationLogRecord.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C0107DD0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 *     DeleteSimple @ 0x1C01153E4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0115640 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C0115800 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C0118608 (NtfsAllocateBitmapRun.c)
 *     NtfsAssignSecurity @ 0x1C0119298 (NtfsAssignSecurity.c)
 *     NtfsInitializeMftRecord @ 0x1C0119C10 (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C011CC88 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C011E878 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C011FA2C (NtfsCreateAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x1C0121950 (NtfsAddStructToRollbackList.c)
 *     NtOfsPutData @ 0x1C0134414 (NtOfsPutData.c)
 *     PushIndexRoot @ 0x1C0135820 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0135EB4 (InsertWithBufferSplit.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0137CC0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C013851C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01399A4 (NtfsDeleteAttributeRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C013CE54 (NtfsFreeBitmapRun.c)
 *     InsertSimpleRoot @ 0x1C0150A64 (InsertSimpleRoot.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0158C28 (NtfsDeleteAttributeAllocation.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0163848 (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C01757A8 (SplitFileRecord.c)
 *     NtfsAbortTransaction @ 0x1C0177E70 (NtfsAbortTransaction.c)
 *     NtfsExtendBitmap @ 0x1C017905C (NtfsExtendBitmap.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 *     MoveAttributeToOwnRecord @ 0x1C01ECDF4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EDBE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01F104C (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F312C (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F3D74 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F6E7C (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01F7BAC (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C020B130 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C0226E30 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022A864 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0232558 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C024B0E8 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024B23C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C024D848 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C024D9F8 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C024DB40 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C024DCB4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024DDE4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C024DF84 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C024FFA4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C02512CC (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C0282FDC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013298 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AB4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BA8 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     WPP_SF_qD @ 0x1C0044584 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0106C30 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0107CF0 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0154E44 (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0175534 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02326C0 (NtfsCleanupFailedTransaction.c)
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
  __int64 v57; // rdx
  signed __int64 v58; // rax
  int v59; // r8d
  PDEVICE_OBJECT v60; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v62; // r8
  int v63; // eax
  LARGE_INTEGER *v64; // rcx
  LARGE_INTEGER v65; // rax
  unsigned int v66; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v69; // [rsp+71h] [rbp-1C7h]
  char v70; // [rsp+73h] [rbp-1C5h]
  unsigned int v71; // [rsp+74h] [rbp-1C4h]
  _OWORD *v72; // [rsp+80h] [rbp-1B8h]
  unsigned int v73; // [rsp+8Ch] [rbp-1ACh]
  int v74; // [rsp+94h] [rbp-1A4h]
  int v75; // [rsp+98h] [rbp-1A0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-198h] BYREF
  int v77; // [rsp+A8h] [rbp-190h]
  unsigned int v78; // [rsp+ACh] [rbp-18Ch]
  int v79; // [rsp+B0h] [rbp-188h]
  int v80; // [rsp+B4h] [rbp-184h]
  int v81; // [rsp+B8h] [rbp-180h]
  DWORD v82; // [rsp+BCh] [rbp-17Ch] BYREF
  LARGE_INTEGER *v83; // [rsp+C0h] [rbp-178h]
  unsigned int v84; // [rsp+C8h] [rbp-170h]
  unsigned int v85; // [rsp+D0h] [rbp-168h]
  __int64 v86; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v87; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v88; // [rsp+E8h] [rbp-150h]
  __int64 v89; // [rsp+F0h] [rbp-148h]
  __int64 v90; // [rsp+F8h] [rbp-140h]
  __int64 v91; // [rsp+100h] [rbp-138h]
  __int64 v92; // [rsp+108h] [rbp-130h]
  _OWORD *v93; // [rsp+110h] [rbp-128h]
  PVOID BcbVoid; // [rsp+118h] [rbp-120h]
  __int64 v95; // [rsp+120h] [rbp-118h]
  struct _KTHREAD *CurrentThread; // [rsp+128h] [rbp-110h]
  _OWORD v97[2]; // [rsp+130h] [rbp-108h] BYREF
  __int64 v98; // [rsp+150h] [rbp-E8h]
  int v99; // [rsp+158h] [rbp-E0h]
  _OWORD P[6]; // [rsp+160h] [rbp-D8h] BYREF
  _OWORD *v101; // [rsp+1C0h] [rbp-78h] BYREF
  _DWORD v102[2]; // [rsp+1C8h] [rbp-70h]
  __int64 v103; // [rsp+1D0h] [rbp-68h]
  int v104; // [rsp+1D8h] [rbp-60h]

  v81 = a4;
  BcbVoid = a3;
  v95 = a1;
  memset(P, 0, sizeof(P));
  Lsn.QuadPart = 0LL;
  v80 = 0;
  v71 = 0;
  v74 = 0;
  v77 = 0;
  v75 = 0;
  v82 = 0;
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
  if ( !*(_DWORD *)(a1 + 20) )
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
    *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v15 + 1064);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 1u) )
      *(_QWORD *)(v15 + 1288) = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    v70 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v15 + 1272);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 20);
    v83 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
    v69 = 0;
    v74 = 40;
    v77 = 40;
    if ( a7 )
    {
      v74 = *(_DWORD *)(v15 + 2440) + 40;
      v77 = v74;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    memset(v97, 0, sizeof(v97));
    v98 = 0LL;
    v99 = 0;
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
        v23 = NtfsAddOpenAttributeForScb(a1, v15);
        v91 = v23;
        v24 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v25 = *v24;
        if ( (v24[3] & 1) != 0 )
          v26 = (unsigned int)(v25 * (*(_DWORD *)(*(_QWORD *)(v23 + 32) + 16LL) - 1)) + 24LL;
        else
          v26 = *(unsigned int *)(*(_QWORD *)(v23 + 32) + 16LL);
        memmove(v97, (char *)v24 + v26, *v24);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v97, v25, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 832), 1u);
        v21 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v21 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
      }
      else
      {
        v27 = NtfsAddOpenAttributeForScb(a1, v15);
        v91 = v27;
        v28 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4928) + 208LL);
        v29 = *v28;
        if ( (v28[3] & 1) != 0 )
          v30 = (unsigned int)(v29 * (*(_DWORD *)(*(_QWORD *)(v27 + 32) + 16LL) - 1)) + 24LL;
        else
          v30 = *(unsigned int *)(*(_QWORD *)(v27 + 32) + 16LL);
        memmove(v97, (char *)v28 + v30, *v28);
        ExReleaseResourceLite((PERESOURCE)(v15 + 832));
        v31 = *(unsigned __int16 *)(a2 + 248);
        if ( (_WORD)v31 )
          v32 = *(_QWORD *)(a2 + 256);
        else
          v32 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v97, v29, 0, v32, v31, 0LL, 0, 0, 0);
      }
    }
  }
  v33 = v73;
  if ( v73 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8LL * (v73 - 1) + 40, 0x4C46744Eu);
    v72 = PoolWithTag;
  }
  v101 = PoolWithTag;
  v102[0] = 40;
  v34 = 1;
  v79 = 1;
  *((_WORD *)PoolWithTag + 7) = v73;
  v35 = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v73 )
  {
    v93 = PoolWithTag + 2;
    v85 = v73;
    v36 = v89;
    v88 = v89;
    v86 = 0LL;
    v87 = 0LL;
    v78 = 0;
    while ( 1 )
    {
      if ( !v33 )
      {
        v102[0] += 8 * (v73 - 1);
        goto LABEL_56;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v36, &v87, &v86, 0LL, 0LL) )
        break;
      v38 = v87;
      if ( !v87 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448456, v37, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A08LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448456LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448456LL);
      }
      v39 = v86;
      if ( v86 > v33 )
        v39 = v33;
      v86 = v39;
      for ( i = 0; ; ++i )
      {
        v78 = i;
        if ( i >= (unsigned int)v39 )
          break;
        *v35++ = v38;
        v93 = v35;
        v87 = ++v38;
      }
      v36 = v39 + v88;
      v88 += v39;
      v33 -= v39;
      v85 = v33;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 232));
    goto LABEL_133;
  }
LABEL_56:
  if ( a6 )
  {
    v103 = (__int64)a5;
    v104 = a6;
    v80 = 1;
    v41 = 1;
    v34 = 2;
    v79 = 2;
  }
  else
  {
    v41 = 0;
  }
  v42 = (__int64)a8;
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v43 = 2LL * v34;
    *(_QWORD *)&v102[2 * v43 - 2] = a8;
    v102[2 * v43] = a9;
    v41 = v34++;
    v79 = v34;
  }
  v44 = v81;
  *(_WORD *)PoolWithTag = v81;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v102[0];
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
  *((_QWORD *)PoolWithTag + 3) = v89;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 480) >> 9);
  if ( (*(_DWORD *)(a1 + 428) & 0x400) != 0 && v44 == 27 )
  {
    v47 = *(_QWORD *)(a1 + 408);
    if ( v47 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 208LL), a1, v42);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1168), 1u);
  v48 = *(unsigned __int16 **)(v15 + 1272);
  v49 = (_DWORD *)(a1 + 20);
  if ( (v48[3] & 1) != 0 )
    v50 = (__int64)v48 + (*v49 - 1) * (unsigned int)*v48 + 24;
  else
    v50 = (__int64)v48 + (unsigned int)*v49;
  v83 = (LARGE_INTEGER *)v50;
  if ( a7 == 1 )
  {
    v53 = a8;
    v51 = *a8;
    v90 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v52 = -((v102[0] + 7) & 0xFFFFFFF8);
      v71 = v52;
      if ( v80 )
      {
        v52 -= (v102[4 * v80] + 7) & 0xFFFFFFF8;
        v71 = v52;
      }
      v75 = -1;
      goto LABEL_89;
    }
  }
  else
  {
    v51 = *(_QWORD *)(v50 + 24);
    v90 = v51;
    if ( a7 )
    {
      v52 = (v102[0] + 7) & 0xFFFFFFF8;
      v71 = v52;
      if ( v41 )
      {
        v52 += (v102[4 * v41] + 7) & 0xFFFFFFF8;
        v71 = v52;
      }
      v75 = 1;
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
  v84 = LfsWrite(
          *(_QWORD *)(v15 + 232),
          v34,
          (unsigned int)&v101,
          (_DWORD)v49,
          a1 + 20,
          v51,
          *(_QWORD *)(v50 + 16),
          v52 + v74,
          v56 | (unsigned int)v55,
          (__int64)&v82,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v84 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v58 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7440), 0LL);
      if ( !v58 || byte_1C00962D4 )
        break;
      if ( v58 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7440), 0LL, v58) )
      {
        if ( (_InterlockedExchange(&dword_1C0096290, 5) & 1) == 0 )
        {
          v59 = *(_DWORD *)(v15 + 4888) + 1;
          *(_DWORD *)(v15 + 4888) = v59;
          v60 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v59;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_ef5054d28526351da694bf3cbba02bb2_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v60, v57)) != 0LL )
          {
            xmmword_1C00962E8 = *ActivityIdThread;
            v62 = (const GUID *)&xmmword_1C00962E8;
            qword_1C00962E0 = (__int64)&xmmword_1C00962E8;
          }
          else
          {
            qword_1C00962E0 = 0LL;
            v62 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq_EtwWriteTransfer((__int64)v60, &WORKITEM_QUEUE, v62, &stru_1C00962B0, Dpc);
          }
          ExQueueWorkItem(&stru_1C00962B0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v63 = *(_DWORD *)(a1 + 428);
  if ( (v63 & 0x400) != 0 && v81 == 27 && *(_QWORD *)(a1 + 408) )
    *(_DWORD *)(a1 + 428) = v63 & 0xFFFFFBFF;
  v64 = v83;
  v83[4].HighPart += v71;
  v64[4].LowPart += v75;
  v64[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4900) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v64[5].LowPart = v82;
  v65.QuadPart = v90;
  if ( a7 != 1 )
    v65 = Lsn;
  *(LARGE_INTEGER *)(v50 + 24) = v65;
  if ( !v64[1].QuadPart )
    v64[1] = Lsn;
  if ( v70 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1296), 0xFFFFFFFF);
    v70 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1168));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00962D4 && _InterlockedExchange(&dword_1C00962D0, 0) == 1 )
    {
      qword_1C0096710 = MEMORY[0xFFFFF78000000320] + 50000000LL / (unsigned int)dword_1C0096050;
      xmmword_1C00962A0 = xmmword_1C006A718;
      qword_1C0096298 = (__int64)&xmmword_1C00962A0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v72;
LABEL_133:
  if ( v70 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1064), 1u);
    v69 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1296));
    v66 = *(_DWORD *)(a1 + 20);
    if ( v66 )
    {
      NtfsFreeRestartTableIndex(v15 + 1064, v66);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1272) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5376), 0, 0);
      *(_DWORD *)(a1 + 20) = 0;
    }
    PoolWithTag = v72;
  }
  if ( v69 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1064));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
