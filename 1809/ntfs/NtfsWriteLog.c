/*
 * XREFs of NtfsWriteLog @ 0x1C00D4FE0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C003E750 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C00455C0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00AE8A4 (NtfsWriteCompensationLogRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00D71C0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     PushIndexRoot @ 0x1C00F2034 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F2788 (InsertWithBufferSplit.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0105FFC (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     NtfsFreeBitmapRun @ 0x1C010BD30 (NtfsFreeBitmapRun.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsAllocateBitmapRun @ 0x1C0111144 (NtfsAllocateBitmapRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     PruneIndex @ 0x1C0113FB8 (PruneIndex.c)
 *     DeleteSimple @ 0x1C0115CC4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0115FBC (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C0117A7C (NtfsInitializeMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C011820C (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C0118964 (AddToIndex.c)
 *     NtfsCreateAttribute @ 0x1C0118C40 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAssignSecurity @ 0x1C011A510 (NtfsAssignSecurity.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     InsertSimpleRoot @ 0x1C0123668 (InsertSimpleRoot.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0143AEC (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C014921C (NtfsExtendBitmap.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01B29B4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01BB900 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01BC454 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01FA2B8 (NtfsCleanLogFileMetadata.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0214744 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0214894 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C0216EFC (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C02170A0 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02171E8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0217358 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0217488 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C0217688 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02195F4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C021A928 (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024418 (NtfsFreeAttributeEntry.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D6060 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0144AA8 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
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
  __int64 v15; // rsi
  int v16; // r14d
  int v17; // eax
  _BYTE *PoolWithTag; // r15
  unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  size_t v24; // r14
  BOOL v25; // eax
  unsigned __int16 *v26; // rdx
  unsigned __int16 v27; // cx
  bool v28; // zf
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbx
  size_t v33; // r14
  BOOL v34; // eax
  unsigned __int16 *v35; // rdx
  unsigned __int16 v36; // cx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  __int64 v41; // rcx
  unsigned int v42; // r12d
  unsigned int v43; // r14d
  _QWORD *v44; // rbx
  __int64 v45; // rax
  int v47; // r9d
  __int64 v48; // rcx
  __int64 v49; // rdx
  unsigned int i; // eax
  int v51; // r12d
  __int64 v52; // rax
  int v53; // r11d
  __int16 v54; // cx
  __int16 v55; // ax
  __int64 v56; // rcx
  unsigned __int16 *v57; // rdx
  _DWORD *v58; // r9
  __int64 v59; // rbx
  __int64 v60; // rax
  unsigned int v61; // r10d
  __int64 *v62; // r11
  int v63; // ecx
  int v64; // r8d
  int v65; // ecx
  __int64 v66; // r9
  signed __int64 v67; // rax
  int v68; // r8d
  PDEVICE_OBJECT v69; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v71; // r8
  int v72; // eax
  LARGE_INTEGER *v73; // rcx
  LARGE_INTEGER v74; // rax
  __int64 v75; // rbx
  unsigned int v76; // edx
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v79; // [rsp+71h] [rbp-1D7h]
  char v80; // [rsp+73h] [rbp-1D5h]
  unsigned int v81; // [rsp+74h] [rbp-1D4h]
  _BYTE *v82; // [rsp+80h] [rbp-1C8h]
  unsigned int v83; // [rsp+8Ch] [rbp-1BCh]
  int v84; // [rsp+90h] [rbp-1B8h]
  int v85; // [rsp+94h] [rbp-1B4h]
  int v86; // [rsp+98h] [rbp-1B0h]
  LARGE_INTEGER Lsn; // [rsp+A0h] [rbp-1A8h] BYREF
  int v88; // [rsp+A8h] [rbp-1A0h]
  int v89; // [rsp+ACh] [rbp-19Ch]
  int v90; // [rsp+B0h] [rbp-198h]
  int v91; // [rsp+B4h] [rbp-194h]
  DWORD v92; // [rsp+B8h] [rbp-190h] BYREF
  LARGE_INTEGER *v93; // [rsp+C0h] [rbp-188h]
  unsigned int v94; // [rsp+C8h] [rbp-180h]
  unsigned int v95; // [rsp+D0h] [rbp-178h]
  unsigned int v96; // [rsp+D8h] [rbp-170h]
  __int64 v97; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-160h] BYREF
  __int64 v99; // [rsp+F0h] [rbp-158h]
  __int64 v100; // [rsp+F8h] [rbp-150h]
  __int64 v101; // [rsp+100h] [rbp-148h]
  __int64 v102; // [rsp+108h] [rbp-140h]
  __int64 v103; // [rsp+110h] [rbp-138h]
  _BYTE *v104; // [rsp+118h] [rbp-130h]
  PVOID BcbVoid; // [rsp+120h] [rbp-128h]
  __int64 v106; // [rsp+128h] [rbp-120h]
  struct _KTHREAD *CurrentThread; // [rsp+130h] [rbp-118h]
  _BYTE v108[32]; // [rsp+138h] [rbp-110h] BYREF
  __int64 v109; // [rsp+158h] [rbp-F0h]
  _BYTE P[96]; // [rsp+170h] [rbp-D8h] BYREF
  _BYTE *v111; // [rsp+1D0h] [rbp-78h] BYREF
  _DWORD v112[2]; // [rsp+1D8h] [rbp-70h]
  __int64 v113; // [rsp+1E0h] [rbp-68h]
  int v114; // [rsp+1E8h] [rbp-60h]

  v91 = a4;
  BcbVoid = a3;
  v106 = a1;
  v84 = 0;
  v90 = 0;
  v81 = 0;
  v85 = 0;
  v88 = 0;
  v86 = 0;
  v92 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
    v83 = (unsigned int)(a13 + *(_DWORD *)(v15 + 472)) >> *(_DWORD *)(v15 + 480);
  }
  else
  {
    v83 = 0;
    v15 = *(_QWORD *)(a2 + 176);
    v16 = a13;
  }
  v100 = a10 >> *(_BYTE *)(v15 + 480);
  v80 = 0;
  v79 = 0;
  v103 = v15;
  v17 = *(_DWORD *)(v15 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
    return NtfsLarge0;
  PoolWithTag = P;
  v82 = P;
  if ( !*(_DWORD *)(a1 + 20) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1048), 1u);
    if ( **(unsigned __int16 **)(v15 + 1256) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1256) + 4LL) + 24 > 0xF000
      || *(_BYTE *)(v15 + 1265)
      && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5312) != CurrentThread) )
    {
      *(_DWORD *)(a1 + 4) |= 0x80000u;
      *(_DWORD *)(a1 + 352) = 3;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442359LL);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442359LL);
    }
    *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v15 + 1048);
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1280), 1u) )
      *(_QWORD *)(v15 + 1272) = LfsQueryLastLsn(*(_QWORD *)(v15 + 224));
    v80 = 1;
    *(_DWORD *)(a1 + 4) &= ~0x20u;
    v19 = *(unsigned __int16 **)(v15 + 1256);
    if ( (v19[3] & 1) != 0 )
      v20 = (__int64)v19 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v19 + 24;
    else
      v20 = (__int64)v19 + *(unsigned int *)(a1 + 20);
    v93 = (LARGE_INTEGER *)v20;
    *(_BYTE *)(v20 + 4) = 1;
    *(LARGE_INTEGER *)(v20 + 24) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 16) = NtfsLarge0;
    *(LARGE_INTEGER *)(v20 + 8) = NtfsLarge0;
    *(_DWORD *)(v20 + 36) = 40;
    *(_DWORD *)(v20 + 32) = 1;
    ExReleaseResourceLite((PERESOURCE)(v15 + 1048));
    v79 = 0;
    v85 = 40;
    v88 = 40;
    if ( a7 )
    {
      v85 = *(_DWORD *)(v15 + 2360) + 40;
      v88 = v85;
    }
    PoolWithTag = P;
  }
  if ( v16 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 816), 1u);
    v21 = *(_QWORD *)(a2 + 272);
    if ( *(_DWORD *)(v21 + 4) )
    {
      ExReleaseResourceLite((PERESOURCE)(v15 + 816));
    }
    else
    {
      v22 = *(_QWORD *)(v15 + 48);
      if ( a2 != v22 && !*(_DWORD *)(*(_QWORD *)(v22 + 272) + 4LL) )
      {
        v23 = NtfsAddOpenAttributeForScb(a1, v15);
        v102 = v23;
        v24 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
        if ( (unsigned int)v24 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442499LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442499LL);
        }
        v25 = EvaluateCurrentState((_DWORD **)&g_Feature_90852667_63898783_FeatureDescriptorDetails);
        v26 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
        v27 = v26[3];
        v28 = !v25;
        v29 = *(_QWORD *)(v23 + 32);
        if ( v28 )
        {
          if ( (v27 & 1) != 0 )
            v31 = (unsigned int)*v26 * (*(_DWORD *)(v29 + 16) - 1) + 24LL;
          else
            v31 = *(unsigned int *)(v29 + 16);
          memmove(v108, (char *)v26 + v31, v24);
        }
        else
        {
          if ( (v27 & 1) != 0 )
            v30 = (unsigned int)*v26 * (*(_DWORD *)(v29 + 16) - 1) + 24LL;
          else
            v30 = *(unsigned int *)(v29 + 16);
          memmove(v108, (char *)v26 + v30, v24);
          if ( *(_DWORD *)(v15 + 4812) )
            v109 = 0LL;
        }
        ExReleaseResourceLite((PERESOURCE)(v15 + 816));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v108, v24, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 816), 1u);
        v21 = *(_QWORD *)(a2 + 272);
      }
      if ( *(_DWORD *)(v21 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 816));
      }
      else
      {
        v32 = NtfsAddOpenAttributeForScb(a1, v15);
        v102 = v32;
        v33 = **(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
        if ( (unsigned int)v33 > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1442597LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442597LL);
        }
        v34 = EvaluateCurrentState((_DWORD **)&g_Feature_90852667_63898783_FeatureDescriptorDetails);
        v35 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
        v36 = v35[3];
        v28 = !v34;
        v37 = *(_QWORD *)(v32 + 32);
        if ( v28 )
        {
          if ( (v36 & 1) != 0 )
            v39 = (unsigned int)*v35 * (*(_DWORD *)(v37 + 16) - 1) + 24LL;
          else
            v39 = *(unsigned int *)(v37 + 16);
          memmove(v108, (char *)v35 + v39, v33);
        }
        else
        {
          if ( (v36 & 1) != 0 )
            v38 = (unsigned int)*v35 * (*(_DWORD *)(v37 + 16) - 1) + 24LL;
          else
            v38 = *(unsigned int *)(v37 + 16);
          memmove(v108, (char *)v35 + v38, v33);
          if ( *(_DWORD *)(v15 + 4812) )
            v109 = 0LL;
        }
        ExReleaseResourceLite((PERESOURCE)(v15 + 816));
        v40 = *(_WORD *)(a2 + 248);
        if ( v40 )
          v41 = *(_QWORD *)(a2 + 256);
        else
          v41 = 0LL;
        NtfsWriteLog(a1, a2, 0, 28, (__int64)v108, v33, 0, v41, v40, 0LL, 0, 0, 0);
      }
    }
  }
  v42 = v83;
  if ( v83 > 8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v83 - 1) + 40, 0x4C46744Eu);
    v82 = PoolWithTag;
  }
  v111 = PoolWithTag;
  v112[0] = 40;
  v43 = 1;
  v89 = 1;
  *((_WORD *)PoolWithTag + 7) = v83;
  v44 = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 4) = -1LL;
  if ( v83 )
  {
    v104 = PoolWithTag + 32;
    v95 = v83;
    v45 = v100;
    v99 = v100;
    while ( 1 )
    {
      if ( !v42 )
      {
        v51 = 8 * v83 + 32;
        v112[0] = v51;
        goto LABEL_75;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0, v45, &v98, &v97, 0LL, 0LL) )
        break;
      v48 = v98;
      if ( !v98 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1448594, v47, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A92LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448594LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448594LL);
      }
      v49 = v97;
      if ( v97 > v42 )
        v49 = v42;
      v97 = v49;
      for ( i = 0; ; ++i )
      {
        v94 = i;
        if ( i >= (unsigned int)v49 )
          break;
        *v44++ = v48;
        v104 = v44;
        v98 = ++v48;
      }
      v45 = v49 + v99;
      v99 += v49;
      v42 -= v49;
      v95 = v42;
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
      NtfsCleanupFailedTransaction(a1);
    Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 224));
    goto LABEL_151;
  }
  v51 = 40;
LABEL_75:
  if ( a6 )
  {
    v113 = (__int64)a5;
    v114 = a6;
    v90 = 1;
    v84 = 1;
    v43 = 2;
    v89 = 2;
  }
  if ( a5 != a8 && a9 && a7 != 1 )
  {
    v52 = 2LL * v43;
    *(_QWORD *)&v112[2 * v52 - 2] = a8;
    v112[2 * v52] = a9;
    v84 = v43++;
    v89 = v43;
    v51 = v112[0];
  }
  v53 = v91;
  *(_WORD *)PoolWithTag = v91;
  *((_WORD *)PoolWithTag + 1) = a7;
  *((_WORD *)PoolWithTag + 2) = v112[0];
  *((_WORD *)PoolWithTag + 3) = a6;
  v54 = *((_WORD *)PoolWithTag + 2);
  *((_WORD *)PoolWithTag + 4) = v54;
  if ( a5 && a5 != a8 )
    *((_WORD *)PoolWithTag + 4) = v54 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
  *((_WORD *)PoolWithTag + 5) = a9;
  *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
  *((_WORD *)PoolWithTag + 8) = a11;
  *((_WORD *)PoolWithTag + 9) = a12;
  if ( a2 == *(_QWORD *)(v15 + 48) )
  {
    v55 = *(_WORD *)(v15 + 352) >> 9;
  }
  else if ( *(_DWORD *)(a2 + 240) == 160 )
  {
    v55 = *(_WORD *)(a2 + 704) >> 9;
  }
  else
  {
    v55 = 0;
  }
  *((_WORD *)PoolWithTag + 11) = v55;
  *((_QWORD *)PoolWithTag + 3) = v100;
  *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 472) >> 9);
  if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && v53 == 27 )
  {
    v56 = *(_QWORD *)(a1 + 376);
    if ( v56 )
      TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v56 + 8) + 208LL), a1);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1152), 1u);
  v57 = *(unsigned __int16 **)(v15 + 1256);
  v58 = (_DWORD *)(a1 + 20);
  if ( (v57[3] & 1) != 0 )
    v59 = (__int64)v57 + (*v58 - 1) * (unsigned int)*v57 + 24;
  else
    v59 = (__int64)v57 + (unsigned int)*v58;
  v93 = (LARGE_INTEGER *)v59;
  if ( a7 == 1 )
  {
    v62 = a8;
    v60 = *a8;
    v101 = *a8;
    if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
    {
      v61 = -((v51 + 7) & 0xFFFFFFF8);
      v81 = v61;
      if ( v90 )
      {
        v61 -= (v112[4 * v90] + 7) & 0xFFFFFFF8;
        v81 = v61;
      }
      v86 = -1;
      goto LABEL_107;
    }
  }
  else
  {
    v60 = *(_QWORD *)(v59 + 24);
    v101 = v60;
    if ( a7 )
    {
      v61 = (v51 + 7) & 0xFFFFFFF8;
      v81 = v61;
      if ( v84 )
      {
        v61 += (v112[4 * v84] + 7) & 0xFFFFFFF8;
        v81 = v61;
      }
      v86 = 1;
      v62 = a8;
      goto LABEL_107;
    }
    v62 = a8;
  }
  v61 = 0;
LABEL_107:
  v63 = 8;
  if ( v62 )
    v63 = 0;
  v64 = v63 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
  v65 = 4;
  if ( a5 )
    v65 = 0;
  v96 = LfsWrite(
          *(_QWORD *)(v15 + 224),
          v43,
          (unsigned int)&v111,
          (_DWORD)v58,
          a1 + 20,
          v60,
          *(_QWORD *)(v59 + 16),
          v61 + v85,
          v65 | (unsigned int)v64,
          (__int64)&v92,
          (__int64)&Lsn);
  if ( NtfsRemainingSpaceThreshold && v96 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
  {
    while ( 1 )
    {
      v67 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7320), 0LL);
      if ( !v67 || byte_1C00902D4 )
        break;
      if ( v67 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7320), 0LL, v67) )
      {
        if ( (_InterlockedExchange(&dword_1C0090290, 5) & 1) == 0 )
        {
          v68 = *(_DWORD *)(v15 + 4800) + 1;
          *(_DWORD *)(v15 + 4800) = v68;
          v69 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            LODWORD(Dpc) = v68;
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_5d4ae52129f839a8be1bd8fb4f86758a_Traceguids,
              v15,
              Dpc);
          }
          if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
            || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v69)) != 0LL )
          {
            xmmword_1C00902E8 = *ActivityIdThread;
            v71 = (const GUID *)&xmmword_1C00902E8;
            qword_1C00902E0 = (__int64)&xmmword_1C00902E8;
          }
          else
          {
            qword_1C00902E0 = 0LL;
            v71 = 0LL;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(Dpc) = 1;
            McTemplateK0pq((__int64)v69, &WORKITEM_QUEUE, v71, v66, (__int64)Dpc);
          }
          ExQueueWorkItem(&stru_1C00902B0, CriticalWorkQueue);
        }
        break;
      }
    }
  }
  v72 = *(_DWORD *)(a1 + 396);
  if ( (v72 & 0x400) != 0 && v91 == 27 && *(_QWORD *)(a1 + 376) )
    *(_DWORD *)(a1 + 396) = v72 & 0xFFFFFBFF;
  v73 = v93;
  v93[4].HighPart += v81;
  v73[4].LowPart += v86;
  v73[2] = Lsn;
  if ( *(_DWORD *)(v15 + 4812) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
    v73[5].LowPart = v92;
  v74.QuadPart = v101;
  if ( a7 != 1 )
    v74 = Lsn;
  *(LARGE_INTEGER *)(v59 + 24) = v74;
  if ( !v73[1].QuadPart )
    v73[1] = Lsn;
  if ( v80 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1280), 0xFFFFFFFF);
    v80 = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(v15 + 1152));
  *(_DWORD *)(a1 + 4) |= 0x20u;
  if ( BcbVoid )
  {
    CcSetDirtyPinnedData(BcbVoid, &Lsn);
    if ( !byte_1C00902D4 && _InterlockedExchange(&dword_1C00902D0, 0) == 1 )
    {
      v75 = MEMORY[0xFFFFF78000000320];
      qword_1C0090718 = v75 + 50000000LL / KeQueryTimeIncrement();
      xmmword_1C00902A0 = xmmword_1C0065340;
      qword_1C0090298 = (__int64)&xmmword_1C00902A0;
      KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
    }
  }
  PoolWithTag = v82;
LABEL_151:
  if ( v80 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1048), 1u);
    v79 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 1280));
    v76 = *(_DWORD *)(a1 + 20);
    if ( v76 )
    {
      NtfsFreeRestartTableIndex(v15 + 1048, v76);
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1256) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5288), 0, 0);
      *(_DWORD *)(a1 + 20) = 0;
    }
    PoolWithTag = v82;
  }
  if ( v79 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 1048));
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return Lsn;
}
