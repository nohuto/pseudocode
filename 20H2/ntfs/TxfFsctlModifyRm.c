/*
 * XREFs of TxfFsctlModifyRm @ 0x1C016FDE8
 * Callers:
 *     TxfFsctl @ 0x1C016F95C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     TxfTryAbortTransaction @ 0x1C0056C0C (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0057650 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C005870C (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005D500 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C005D9A8 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195024 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C01976E4 (TxfDereferenceTransaction.c)
 *     TxfCreateNewRMGuid @ 0x1C025F110 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027BDA0 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, ULONGLONG a4)
{
  __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int NewRMGuid; // edi
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  ULONGLONG v18; // rax
  __int64 v19; // r13
  __int64 v20; // r8
  int v21; // r8d
  int v22; // r9d
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // r13
  int v26; // r13d
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r15
  __int64 v33; // rax
  int v34; // eax
  __int64 v36; // r8
  __int64 v37; // rax
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // [rsp+40h] [rbp-148h]
  __int64 v41; // [rsp+48h] [rbp-140h]
  __int64 v42; // [rsp+50h] [rbp-138h]
  __int64 v43; // [rsp+58h] [rbp-130h]
  __int64 v44; // [rsp+60h] [rbp-128h]
  char v45[4]; // [rsp+90h] [rbp-F8h] BYREF
  int v46; // [rsp+94h] [rbp-F4h]
  bool v47; // [rsp+98h] [rbp-F0h]
  char v48; // [rsp+99h] [rbp-EFh]
  char v49; // [rsp+9Ah] [rbp-EEh]
  char v50; // [rsp+9Bh] [rbp-EDh]
  char v51[4]; // [rsp+9Ch] [rbp-ECh] BYREF
  __int64 v52; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-E0h]
  __int16 v54; // [rsp+B0h] [rbp-D8h] BYREF
  int v55; // [rsp+B4h] [rbp-D4h]
  int v56; // [rsp+B8h] [rbp-D0h] BYREF
  int v57; // [rsp+BCh] [rbp-CCh]
  int v58; // [rsp+C0h] [rbp-C8h]
  unsigned int v59; // [rsp+C4h] [rbp-C4h] BYREF
  int v60; // [rsp+C8h] [rbp-C0h] BYREF
  _QWORD v61[3]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-98h]
  ULONGLONG NewSizeInContainers[2]; // [rsp+F8h] [rbp-90h] BYREF
  int *v65; // [rsp+108h] [rbp-80h]
  __int64 v66; // [rsp+110h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+118h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+120h] [rbp-68h] BYREF
  __int128 v69; // [rsp+138h] [rbp-50h] BYREF

  v61[2] = a1;
  v63 = a1;
  v66 = a2;
  NewSizeInContainers[1] = a4;
  v65 = (int *)a4;
  memset(&Policy, 0, sizeof(Policy));
  v46 = 0;
  v62 = 0LL;
  v61[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v61[1] = v7;
  v53 = v7;
  v45[0] = 0;
  v48 = 0;
  v47 = 0;
  v50 = 0;
  v49 = 0;
  v58 = 0;
  v57 = 0;
  v52 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2687828LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  v8 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xFFFC0200) != 0 || !v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2687838LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v8 & 0x84) == 0x84
    || (*(_DWORD *)a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*(_DWORD *)a4 & 0xC00) == 0xC00
    || (v9 = *(_DWORD *)a4 & 0xC000, v9 == 49152)
    || (v10 = v8 & 0x30000, v10 == 196608) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2687863LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2687874LL;
LABEL_179:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v36);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 )
  {
    v37 = *(_QWORD *)(v7 + 16);
    if ( v7 == *(_QWORD *)(v37 + 6296) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 248) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 2687887LL;
        goto LABEL_179;
      }
      return (unsigned int)-1073741811;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
  {
    if ( (*(_DWORD *)a4 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_52:
        v46 = NewRMGuid;
        goto LABEL_46;
      }
      v20 = 2687910LL;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewRMGuid, v20);
      goto LABEL_52;
    }
    v49 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_52;
    v20 = 2687928LL;
    goto LABEL_51;
  }
  v11 = *(_DWORD *)a4;
  v12 = v58;
  if ( (*(_DWORD *)a4 & 0x4000) != 0 )
    v12 = 0x200000;
  v58 = v12;
  v13 = v57;
  if ( (v11 & 0x8000) != 0 )
    v13 = 0x200000;
  v57 = v13;
  if ( (v11 & 0x10000) != 0 )
    v52 = 0x400000008LL;
  if ( (v11 & 0x20000) != 0 )
    v52 |= 0x800000004uLL;
  if ( v12 || v13 )
  {
    NewRMGuid = v46;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v44 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
    v41 = 0LL;
    HIDWORD(v40) = 0;
    TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22);
    if ( v49 || !v52 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v46 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  }
  else
  {
    NewRMGuid = v46;
  }
  if ( v49 )
    goto LABEL_46;
  if ( v52 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v7 + 288),
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v52 + 4,
      (__int64)&v52);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v46 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  }
  if ( (*(_DWORD *)a4 & 2) != 0 )
  {
    v69 = *(_OWORD *)(v7 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1);
    v46 = NewRMGuid;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_a45fde85a6ba3835d455cfe184c47688_Traceguids,
        "TxfFsctlModifyRm",
        v7,
        (__int64)&v69,
        v7 + 672);
    }
  }
  if ( (*(_DWORD *)a4 & 4) != 0 )
  {
    v15 = *(_DWORD *)(a4 + 4);
    if ( v15 < 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_52;
      v20 = 2688119LL;
      goto LABEL_51;
    }
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v15;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
  }
  if ( (*(_DWORD *)a4 & 0x80u) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
  }
  if ( (*(_DWORD *)a4 & 8) != 0 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 8);
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
  }
  if ( (*(_DWORD *)a4 & 0x100) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
  }
  v16 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0x30) != 0 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
    if ( (v16 & 0x10) != 0 )
    {
      Policy.PolicyParameters.MaximumSize.Containers = *(_DWORD *)(a4 + 16);
    }
    else if ( (v16 & 0x20) != 0 )
    {
      Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = *(_DWORD *)(a4 + 16);
    }
    Policy.PolicyFlags |= 1u;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
      goto LABEL_46;
  }
  if ( (*(_DWORD *)a4 & 0x40) != 0 )
  {
    v23 = *(_DWORD *)(a4 + 20);
    if ( v23 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v23;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(v63 + 4) |= 0x200u;
      v24 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v53 + 496), &Policy, 0x18u);
      NewRMGuid = v24;
      v46 = v24;
      *(_DWORD *)(v63 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      v25 = v63;
      *(_DWORD *)(v63 + 4) |= 0x200u;
      v24 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v53 + 496), ClfsMgmtPolicyAutoShrink);
      NewRMGuid = v24;
      v46 = v24;
      *(_DWORD *)(v25 + 4) &= ~0x200u;
    }
    if ( v24 < 0 )
      goto LABEL_46;
  }
  v17 = *(_DWORD *)a4;
  if ( (*(_DWORD *)a4 & 0xC00) != 0 )
  {
    NewSizeInContainers[0] = 0LL;
    ResultingSizeInContainers = 0LL;
    v18 = *(unsigned int *)(a4 + 12);
    NewSizeInContainers[0] = v18;
    if ( (v17 & 0x1800) == 0x1800 )
      v18 = 0LL;
    NewSizeInContainers[0] = v18;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                  *(PLOG_FILE_OBJECT *)(v7 + 496),
                  *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                  NewSizeInContainers,
                  &ResultingSizeInContainers,
                  0LL,
                  0LL);
    v46 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v17 = *v65;
  }
  if ( (v17 & 1) == 0 )
    goto LABEL_44;
  if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) )
  {
    NewRMGuid = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_52;
    v20 = 2688355LL;
    goto LABEL_51;
  }
  if ( (unsigned __int16)(*(_WORD *)(a4 + 32) - 1) > 1u )
  {
    NewRMGuid = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_52;
    v20 = 2688362LL;
    goto LABEL_51;
  }
LABEL_44:
  if ( (v17 & 0x2000) != 0 )
  {
    v26 = 0;
    v55 = 0;
    v56 = 0;
    v60 = 0;
    v59 = 0;
    v54 = 0;
    if ( (v17 & 0x84) != 0 )
    {
      v26 = 4;
      v55 = 4;
      v27 = *(_DWORD *)(a4 + 4);
      v56 = v27;
      if ( (v17 & 0x80u) != 0 )
        v27 = 0;
      v56 = v27;
    }
    if ( (v17 & 0x108) != 0 )
    {
      v26 |= 8u;
      v55 = v26;
      v28 = *(_DWORD *)(a4 + 8);
      v60 = v28;
      if ( (v17 & 0x100) != 0 )
        v28 = 0;
      v60 = v28;
    }
    if ( (v17 & 0x30) != 0 )
    {
      v26 |= 0x10u;
      v55 = v26;
      v29 = *(_DWORD *)(a4 + 16);
      v59 = v29;
      if ( (v17 & 0x20) != 0 )
        v59 = v29 | 0x80000000;
    }
    if ( (v17 & 0x40) != 0 && *(_DWORD *)(a4 + 20) <= 0x64u )
    {
      v26 |= 0x40u;
      v55 = v26;
      v54 = *(_WORD *)(a4 + 20);
    }
    if ( NewRMGuid == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v7 + 288),
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (unsigned __int64)&v56 & -(__int64)((v26 & 4) != 0),
      (unsigned __int64)&v60 & -(__int64)((v26 & 8) != 0),
      (unsigned __int64)&v59 & -(__int64)((v26 & 0x10) != 0),
      (unsigned __int64)&v54 & -(__int64)((v26 & 0x40) != 0),
      (unsigned __int64)(v65 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v46 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  }
  if ( (*(_DWORD *)a4 & 1) != 0 )
  {
    v47 = *(_WORD *)(a4 + 32) == 2;
    if ( (!v47 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0)
      && (v47 || v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6296LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0) )
    {
      v19 = v53;
      v30 = *(_DWORD *)(v53 + 128);
      if ( v47 )
        v31 = v30 | 0x10;
      else
        v31 = v30 & 0xFFFFFFEF;
      *(_DWORD *)(v53 + 128) = v31;
      v50 = 1;
      v32 = v62;
      while ( 1 )
      {
        if ( !v45[0] )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
          v45[0] = 1;
        }
        if ( v32 )
        {
          if ( v48 )
          {
            v61[0] = v32;
            v48 = 0;
          }
          v33 = *(_QWORD *)(v32 + 104);
          v32 = v33;
          v62 = v33;
        }
        else
        {
          v32 = *(_QWORD *)(v7 + 152);
          v62 = v32;
          v33 = v32;
        }
        if ( !v33 )
          goto LABEL_153;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
        ++*(_DWORD *)(v32 + 4);
        v48 = 1;
        if ( (*(_DWORD *)(v32 + 16) & 0x20000) == 0
          || (v51[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v32, v51, v7 + 144, v45), v51[0]) )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
        }
        if ( v45[0] )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
          v45[0] = 0;
        }
        if ( v61[0] )
          TxfDereferenceTransaction(v61, 0LL);
        if ( *(_QWORD *)(v32 + 232) )
        {
          v34 = TxfTransSwitchLoggingMode(v32, v47);
          v46 = v34;
          if ( (unsigned int)(v34 + 1072103403) > 1 && v34 != -1073741431 && v34 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              LODWORD(v40) = v34;
              WPP_SF_sq_guid_q_guid_D(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xBu,
                (__int64)&WPP_a45fde85a6ba3835d455cfe184c47688_Traceguids,
                "TxfFsctlModifyRm",
                v7,
                v7 + 672,
                v32,
                v32 + 256,
                v40,
                v41,
                v42,
                v43,
                v44);
            }
            NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
            v46 = NewRMGuid;
            if ( NewRMGuid < 0 )
            {
              if ( (*(_DWORD *)(v32 + 16) & 1) != 0 )
              {
                NewRMGuid = -1073741670;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2688685LL);
                v46 = -1073741670;
                goto LABEL_153;
              }
              NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v32, 0, 0);
              v46 = NewRMGuid;
            }
            if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
              goto LABEL_153;
          }
          NewRMGuid = 0;
          v46 = 0;
        }
      }
    }
    NewRMGuid = 0;
    v46 = 0;
  }
LABEL_46:
  v19 = v53;
LABEL_153:
  if ( v45[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v61[0] )
    TxfDereferenceTransaction(v61, 0LL);
  if ( v48 )
    TxfDereferenceTransaction(&v62, 0LL);
  if ( v50 && NewRMGuid < 0 )
  {
    v38 = *(_DWORD *)(v19 + 128);
    if ( v47 )
      v39 = v38 & 0xFFFFFFEF;
    else
      v39 = v38 | 0x10;
    *(_DWORD *)(v19 + 128) = v39;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
