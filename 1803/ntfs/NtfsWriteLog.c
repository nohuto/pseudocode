/*
 * XREFs of NtfsWriteLog @ 0x1C00C2CB0
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C003AE4C (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C00416BC (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004AEA8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C00A3310 (NtfsWriteCompensationLogRecord.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsFreeBitmapRun @ 0x1C00B69EC (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00BA3F8 (NtfsAllocateBitmapRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00C2440 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     DeleteSimple @ 0x1C00DB980 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00DBBD8 (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C00DDB18 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     NtfsCreateAttribute @ 0x1C00DE514 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAssignSecurity @ 0x1C00DFD68 (NtfsAssignSecurity.c)
 *     NtfsCreateNewFile @ 0x1C00DFDC0 (NtfsCreateNewFile.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     InsertSimpleRoot @ 0x1C0112E38 (InsertSimpleRoot.c)
 *     PruneIndex @ 0x1C01143EC (PruneIndex.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C0138FE0 (NtfsExtendBitmap.c)
 *     NtOfsCreateIndex @ 0x1C01466B0 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0197C34 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01A0484 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01A0FA8 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01D8E18 (NtfsCleanLogFileMetadata.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E8C00 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EF2E0 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EF430 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01F17E4 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01F1988 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01F1AD0 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01F1C40 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01F1F28 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F3DD0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F5120 (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C02225A0 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C001EC90 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00C4BC8 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0115B8C (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C01348F8 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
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
  __int64 v13; // r8
  unsigned int v14; // esi
  __int64 v15; // rdi
  int v16; // eax
  _BYTE *PoolWithTag; // rbx
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rax
  __int16 v23; // cx
  __int16 v24; // ax
  unsigned __int16 *v25; // rdx
  _DWORD *v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 *v29; // r10
  int v30; // edx
  int v31; // r8d
  int v32; // ecx
  __int64 v33; // rsi
  int v34; // eax
  LARGE_INTEGER *v35; // rcx
  LARGE_INTEGER v36; // rax
  int v37; // r9d
  __int64 v39; // r8
  unsigned int v40; // edx
  __int64 v41; // rcx
  unsigned int i; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  unsigned __int16 *v46; // r8
  size_t v47; // r9
  char *v48; // rdx
  unsigned __int16 v49; // ax
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rdx
  signed __int64 v54; // rax
  int v55; // r8d
  PDEVICE_OBJECT v56; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v58; // r8
  __int64 v59; // rax
  unsigned __int16 *v60; // r8
  size_t v61; // r9
  char *v62; // rdx
  unsigned __int16 *v63; // rdx
  __int64 v64; // rcx
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v67; // [rsp+71h] [rbp-1C7h]
  char v68; // [rsp+73h] [rbp-1C5h]
  unsigned int v69; // [rsp+74h] [rbp-1C4h]
  int v71; // [rsp+84h] [rbp-1B4h]
  unsigned int v72; // [rsp+88h] [rbp-1B0h]
  int v73; // [rsp+8Ch] [rbp-1ACh]
  _BYTE *P; // [rsp+98h] [rbp-1A0h]
  __int64 *v76; // [rsp+A0h] [rbp-198h]
  int v77; // [rsp+ACh] [rbp-18Ch]
  int v78; // [rsp+B0h] [rbp-188h]
  int v80; // [rsp+B8h] [rbp-180h]
  int v81; // [rsp+BCh] [rbp-17Ch]
  int v82; // [rsp+BCh] [rbp-17Ch]
  LARGE_INTEGER Lsn; // [rsp+C0h] [rbp-178h] BYREF
  int v84; // [rsp+C8h] [rbp-170h]
  unsigned int v85; // [rsp+D0h] [rbp-168h]
  int v86; // [rsp+D8h] [rbp-160h]
  DWORD v87; // [rsp+DCh] [rbp-15Ch] BYREF
  LARGE_INTEGER *v88; // [rsp+E0h] [rbp-158h]
  unsigned int v89; // [rsp+E8h] [rbp-150h]
  unsigned int v90; // [rsp+ECh] [rbp-14Ch]
  __int64 v91; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-140h] BYREF
  __int64 v93; // [rsp+100h] [rbp-138h]
  __int64 v94; // [rsp+108h] [rbp-130h]
  __int64 v95; // [rsp+110h] [rbp-128h]
  __int64 v96; // [rsp+118h] [rbp-120h]
  __int64 v97; // [rsp+120h] [rbp-118h]
  __int64 *v98; // [rsp+128h] [rbp-110h]
  PVOID BcbVoid; // [rsp+130h] [rbp-108h]
  __int64 v100; // [rsp+138h] [rbp-100h]
  struct _KTHREAD *CurrentThread; // [rsp+140h] [rbp-F8h]
  _BYTE v102[56]; // [rsp+148h] [rbp-F0h] BYREF
  _BYTE v103[96]; // [rsp+180h] [rbp-B8h] BYREF
  _BYTE *v104; // [rsp+1E0h] [rbp-58h] BYREF
  _DWORD v105[2]; // [rsp+1E8h] [rbp-50h]
  __int64 v106; // [rsp+1F0h] [rbp-48h]
  int v107; // [rsp+1F8h] [rbp-40h]

  BcbVoid = a3;
  v13 = a2;
  v100 = a1;
  v77 = 0;
  v86 = 0;
  v14 = 0;
  v69 = 0;
  v78 = 0;
  v84 = 0;
  v80 = 0;
  v87 = 0;
  if ( a9 || a6 )
  {
    v15 = *(_QWORD *)(a2 + 176);
    v72 = (unsigned int)(a13 + *(_DWORD *)(v15 + 472)) >> *(_DWORD *)(v15 + 480);
  }
  else
  {
    v72 = 0;
    v15 = *(_QWORD *)(a2 + 176);
  }
  v94 = a10 >> *(_BYTE *)(v15 + 480);
  v68 = 0;
  v67 = 0;
  v97 = v15;
  v16 = *(_DWORD *)(v15 + 4);
  if ( (v16 & 0x1000) == 0 || (v16 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    PoolWithTag = v103;
    P = v103;
    if ( *(_DWORD *)(a1 + 24) )
    {
      v71 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1048), 1u);
      if ( **(unsigned __int16 **)(v15 + 1256) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1256) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v15 + 1265)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5032) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442358LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442358LL);
      }
      *(_DWORD *)(a1 + 24) = NtfsAllocateRestartTableIndex(v15 + 1048);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1280), 1u) )
        *(_QWORD *)(v15 + 1272) = LfsQueryLastLsn(*(_QWORD *)(v15 + 224));
      v68 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v63 = *(unsigned __int16 **)(v15 + 1256);
      if ( (v63[3] & 1) != 0 )
        v64 = (__int64)v63 + (*(_DWORD *)(a1 + 24) - 1) * (unsigned int)*v63 + 24;
      else
        v64 = (__int64)v63 + *(unsigned int *)(a1 + 24);
      v88 = (LARGE_INTEGER *)v64;
      *(_BYTE *)(v64 + 4) = 1;
      *(LARGE_INTEGER *)(v64 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v64 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v64 + 8) = NtfsLarge0;
      v71 = 40;
      *(_DWORD *)(v64 + 36) = 40;
      *(_DWORD *)(v64 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v15 + 1048));
      v67 = 0;
      v78 = 40;
      v84 = 40;
      v13 = a2;
      if ( a7 )
      {
        v78 = *(_DWORD *)(v15 + 2360) + 40;
        v84 = v78;
      }
      v14 = 0;
      PoolWithTag = v103;
    }
    if ( a13 && !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 816), 1u);
      v43 = *(_QWORD *)(a2 + 272);
      if ( *(_DWORD *)(v43 + 4) )
      {
        ExReleaseResourceLite((PERESOURCE)(v15 + 816));
      }
      else
      {
        v44 = *(_QWORD *)(v15 + 48);
        if ( a2 != v44 && !*(_DWORD *)(*(_QWORD *)(v44 + 272) + 4LL) )
        {
          v59 = NtfsAddOpenAttributeForScb(a1, v15);
          v96 = v59;
          v60 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
          v61 = *v60;
          v82 = *v60;
          if ( (v60[3] & 1) != 0 )
            v62 = (char *)v60 + (unsigned int)(v61 * (*(_DWORD *)(*(_QWORD *)(v59 + 32) + 16LL) - 1)) + 24;
          else
            v62 = (char *)v60 + *(unsigned int *)(*(_QWORD *)(v59 + 32) + 16LL);
          memmove(v102, v62, v61);
          ExReleaseResourceLite((PERESOURCE)(v15 + 816));
          NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v102, v82, 0, 0LL, 0, 0LL, 0, 0, 0);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 816), 1u);
          v43 = *(_QWORD *)(a2 + 272);
        }
        if ( *(_DWORD *)(v43 + 4) )
        {
          ExReleaseResourceLite((PERESOURCE)(v15 + 816));
        }
        else
        {
          v45 = NtfsAddOpenAttributeForScb(a1, v15);
          v96 = v45;
          v46 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4840) + 208LL);
          v47 = *v46;
          v81 = *v46;
          if ( (v46[3] & 1) != 0 )
            v48 = (char *)v46 + (unsigned int)(v47 * (*(_DWORD *)(*(_QWORD *)(v45 + 32) + 16LL) - 1)) + 24;
          else
            v48 = (char *)v46 + *(unsigned int *)(*(_QWORD *)(v45 + 32) + 16LL);
          memmove(v102, v48, v47);
          ExReleaseResourceLite((PERESOURCE)(v15 + 816));
          v49 = *(_WORD *)(a2 + 248);
          if ( v49 )
            v50 = *(_QWORD *)(a2 + 256);
          else
            v50 = 0LL;
          NtfsWriteLog(a1, a2, 0, 28, (__int64)v102, v81, 0, v50, v49, 0LL, 0, 0, 0);
        }
      }
    }
    v18 = v72;
    if ( v72 > 8 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v72 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
      v18 = v72;
    }
    v104 = PoolWithTag;
    v105[0] = 40;
    v19 = 1;
    v73 = 1;
    *((_WORD *)PoolWithTag + 7) = v18;
    v76 = (__int64 *)(PoolWithTag + 32);
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v18 )
    {
      v98 = (__int64 *)(PoolWithTag + 32);
      v20 = v18;
      v85 = v18;
      v21 = v94;
      v93 = v94;
      while ( 1 )
      {
        if ( !v20 )
        {
          v71 = 8 * v72 + 32;
          v105[0] = v71;
          v19 = 1;
          goto LABEL_17;
        }
        if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, a2, v21, &v92, &v91, 0LL, 0LL) )
          break;
        v39 = v92;
        if ( !v92 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1448348,
            v37,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1350016199CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448348LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448348LL);
        }
        v40 = v85;
        v41 = v91;
        if ( v91 > v85 )
          v41 = v85;
        v91 = v41;
        for ( i = 0; ; ++i )
        {
          v89 = i;
          if ( i >= (unsigned int)v41 )
            break;
          *v76++ = v39;
          v98 = v76;
          v92 = ++v39;
        }
        v21 = v41 + v93;
        v93 += v41;
        v20 = v40 - v41;
        v85 = v20;
      }
      v33 = a1;
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 24) )
        NtfsCleanupFailedTransaction(a1);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 224));
    }
    else
    {
LABEL_17:
      if ( a6 )
      {
        v106 = (__int64)a5;
        v107 = a6;
        v86 = 1;
        v77 = 1;
        v19 = 2;
        v73 = 2;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v22 = 2LL * v19;
        *(_QWORD *)&v105[2 * v22 - 2] = a8;
        v105[2 * v22] = a9;
        v77 = v19;
        v73 = v19 + 1;
        v71 = v105[0];
      }
      *(_WORD *)PoolWithTag = a4;
      *((_WORD *)PoolWithTag + 1) = a7;
      *((_WORD *)PoolWithTag + 2) = v105[0];
      *((_WORD *)PoolWithTag + 3) = a6;
      v23 = *((_WORD *)PoolWithTag + 2);
      *((_WORD *)PoolWithTag + 4) = v23;
      if ( a5 && a5 != a8 )
        *((_WORD *)PoolWithTag + 4) = v23 + ((*((_WORD *)PoolWithTag + 3) + 7) & 0xFFF8);
      *((_WORD *)PoolWithTag + 5) = a9;
      *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
      *((_WORD *)PoolWithTag + 8) = a11;
      *((_WORD *)PoolWithTag + 9) = a12;
      if ( a2 == *(_QWORD *)(v15 + 48) )
      {
        v24 = *(_WORD *)(v15 + 352) >> 9;
      }
      else if ( *(_DWORD *)(a2 + 240) == 160 )
      {
        v24 = *(_WORD *)(a2 + 704) >> 9;
      }
      else
      {
        v24 = 0;
      }
      *((_WORD *)PoolWithTag + 11) = v24;
      *((_QWORD *)PoolWithTag + 3) = v94;
      *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 472) >> 9);
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v52 = *(_QWORD *)(a1 + 376);
        if ( v52 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1152), 1u);
      v25 = *(unsigned __int16 **)(v15 + 1256);
      v26 = (_DWORD *)(a1 + 24);
      if ( (v25[3] & 1) != 0 )
        v27 = (__int64)v25 + (*v26 - 1) * (unsigned int)*v25 + 24;
      else
        v27 = (__int64)v25 + (unsigned int)*v26;
      v88 = (LARGE_INTEGER *)v27;
      if ( a7 == 1 )
      {
        v29 = a8;
        v28 = *a8;
        v95 = *a8;
        if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
        {
          v14 = -((v71 + 7) & 0xFFFFFFF8);
          v69 = v14;
          if ( v86 )
          {
            v14 -= (v105[4 * v86] + 7) & 0xFFFFFFF8;
            v69 = v14;
          }
          v80 = -1;
        }
      }
      else
      {
        v28 = *(_QWORD *)(v27 + 24);
        v95 = v28;
        if ( a7 )
        {
          v14 = (v71 + 7) & 0xFFFFFFF8;
          v69 = v14;
          if ( v77 )
          {
            v14 += (v105[4 * v77] + 7) & 0xFFFFFFF8;
            v69 = v14;
          }
          v80 = 1;
        }
        v29 = a8;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x800000) != 0 )
        v30 = 2;
      else
        v30 = 0;
      v31 = 8;
      if ( v29 )
        v31 = 0;
      v32 = 4;
      if ( a5 )
        v32 = 0;
      v90 = LfsWrite(
              *(_QWORD *)(v15 + 224),
              v73,
              (unsigned int)&v104,
              (_DWORD)v26,
              (__int64)v26,
              v28,
              *(_QWORD *)(v27 + 16),
              v14 + v78,
              v30 | v32 | (unsigned int)v31,
              (__int64)&v87,
              (__int64)&Lsn);
      v33 = a1;
      if ( NtfsRemainingSpaceThreshold && v90 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        v53 = 0LL;
        while ( 1 )
        {
          v54 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7040), 0LL);
          if ( !v54 || byte_1C0087194 )
            break;
          if ( v54 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7040), 0LL, v54) )
          {
            if ( (_InterlockedExchange(&dword_1C0087150, 5) & 1) == 0 )
            {
              v55 = *(_DWORD *)(v15 + 4800) + 1;
              *(_DWORD *)(v15 + 4800) = v55;
              v56 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = v55;
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_bf4fc0fa3a2a3d1a3331aba471b19804_Traceguids,
                  v15,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v56, v53)) != 0LL )
              {
                xmmword_1C00871A8 = *ActivityIdThread;
                v58 = (const GUID *)&xmmword_1C00871A8;
                qword_1C00871A0 = (__int64)&xmmword_1C00871A8;
              }
              else
              {
                qword_1C00871A0 = 0LL;
                v58 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
              {
                LODWORD(Dpc) = 1;
                McTemplateK0pq((__int64)v56, &WORKITEM_QUEUE, v58, &stru_1C0087170, Dpc);
              }
              ExQueueWorkItem(&stru_1C0087170, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v34 = *(_DWORD *)(a1 + 396);
      if ( (v34 & 0x400) != 0 && a4 == 27 && *(_QWORD *)(a1 + 376) )
        *(_DWORD *)(a1 + 396) = v34 & 0xFFFFFBFF;
      v35 = v88;
      v88[4].HighPart += v69;
      v35[4].LowPart += v80;
      v35[2] = Lsn;
      if ( *(_DWORD *)(v15 + 4812) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v35[5].LowPart = v87;
      v36.QuadPart = v95;
      if ( a7 != 1 )
        v36 = Lsn;
      *(LARGE_INTEGER *)(v27 + 24) = v36;
      if ( !v35[1].QuadPart )
        v35[1] = Lsn;
      if ( v68 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1280), 0xFFFFFFFF);
        v68 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v15 + 1152));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C0087194 && _InterlockedExchange(&dword_1C0087190, 0) == 1 )
        {
          v51 = MEMORY[0xFFFFF78000000320];
          qword_1C00875D0 = v51 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C0087160 = xmmword_1C005DD38;
          qword_1C0087158 = (__int64)&xmmword_1C0087160;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
      PoolWithTag = P;
    }
    if ( v68 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1048), 1u);
      v67 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 1280));
      NtfsFreeRestartTableIndex(v15 + 1048, *(_DWORD *)(v33 + 24));
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1256) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5008), 0, 0);
      *(_DWORD *)(v33 + 24) = 0;
      PoolWithTag = P;
    }
    if ( v67 )
      ExReleaseResourceLite((PERESOURCE)(v15 + 1048));
    if ( PoolWithTag != v103 )
      ExFreePoolWithTag(PoolWithTag, 0);
    return Lsn;
  }
}
