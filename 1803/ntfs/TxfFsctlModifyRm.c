/*
 * XREFs of TxfFsctlModifyRm @ 0x1C0130AAC
 * Callers:
 *     TxfFsctl @ 0x1C0130658 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C004E150 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C004EB24 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C004FA8C (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0054344 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C00547D0 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 *     TxfCreateNewRMGuid @ 0x1C01FFDC8 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C021B170 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int NewRMGuid; // ebx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ecx
  ULONGLONG v18; // rax
  __int64 v19; // r13
  __int64 v20; // r8
  int v21; // r8d
  int v22; // r9d
  _DWORD *v23; // r8
  _DWORD *v24; // r8
  unsigned int v25; // eax
  NTSTATUS v26; // eax
  __int64 v27; // r13
  int v28; // r13d
  int v29; // eax
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  _DWORD *v33; // r8
  int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // r15
  __int64 v37; // rax
  int v38; // eax
  __int64 v40; // r8
  __int64 v41; // rax
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // [rsp+40h] [rbp-148h]
  __int64 v45; // [rsp+48h] [rbp-140h]
  __int64 v46; // [rsp+50h] [rbp-138h]
  __int64 v47; // [rsp+58h] [rbp-130h]
  __int64 v48; // [rsp+60h] [rbp-128h]
  char v49[4]; // [rsp+90h] [rbp-F8h] BYREF
  int v50; // [rsp+94h] [rbp-F4h]
  char v51; // [rsp+98h] [rbp-F0h]
  bool v52; // [rsp+99h] [rbp-EFh]
  char v53; // [rsp+9Ah] [rbp-EEh]
  char v54; // [rsp+9Bh] [rbp-EDh]
  char v55[4]; // [rsp+9Ch] [rbp-ECh] BYREF
  __int64 v56; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-E0h]
  __int16 v58; // [rsp+B0h] [rbp-D8h] BYREF
  int v59; // [rsp+B4h] [rbp-D4h]
  int v60; // [rsp+B8h] [rbp-D0h] BYREF
  int v61; // [rsp+BCh] [rbp-CCh]
  int v62; // [rsp+C0h] [rbp-C8h]
  unsigned int v63; // [rsp+C4h] [rbp-C4h] BYREF
  int v64; // [rsp+C8h] [rbp-C0h] BYREF
  _QWORD v65[3]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-98h]
  int *v68; // [rsp+F8h] [rbp-90h]
  ULONGLONG NewSizeInContainers; // [rsp+100h] [rbp-88h] BYREF
  int *v70; // [rsp+108h] [rbp-80h]
  __int64 v71; // [rsp+110h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+118h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+120h] [rbp-68h] BYREF
  __int128 v74; // [rsp+138h] [rbp-50h] BYREF

  v65[2] = a1;
  v67 = a1;
  v71 = a2;
  v68 = a4;
  v70 = a4;
  v50 = 0;
  v66 = 0LL;
  v65[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 288);
  v65[1] = v7;
  v57 = v7;
  v49[0] = 0;
  v51 = 0;
  v54 = 0;
  v53 = 0;
  v62 = 0;
  v61 = 0;
  v56 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2687820LL;
      goto LABEL_180;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2687830LL;
      goto LABEL_180;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( (v8 & 0x84) == 0x84
    || (*a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*a4 & 0xC00) == 0xC00
    || (v9 = *a4 & 0xC000, v9 == 49152)
    || (v10 = v8 & 0x30000, v10 == 196608) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2687855LL;
      goto LABEL_180;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v40 = 2687866LL;
LABEL_180:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v40);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v41 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v41 + 5944))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 240) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 2687902LL;
LABEL_51:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewRMGuid, v20);
        }
LABEL_53:
        v50 = NewRMGuid;
        goto LABEL_46;
      }
      v53 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v20 = 2687920LL;
      goto LABEL_51;
    }
    v11 = *a4;
    v12 = v62;
    if ( (*a4 & 0x4000) != 0 )
      v12 = 0x200000;
    v62 = v12;
    v13 = v61;
    if ( (v11 & 0x8000) != 0 )
      v13 = 0x200000;
    v61 = v13;
    if ( (v11 & 0x10000) != 0 )
      v56 = 0x400000008LL;
    if ( (v11 & 0x20000) != 0 )
      v56 |= 0x800000004uLL;
    if ( v12 || v13 )
    {
      NewRMGuid = v50;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      v48 = 0LL;
      v47 = 0LL;
      v46 = 0LL;
      v45 = 0LL;
      HIDWORD(v44) = 0;
      TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22);
      if ( v53 || !v56 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0, v23);
        NewRMGuid = 0;
        v50 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
    }
    else
    {
      NewRMGuid = v50;
    }
    if ( v53 )
      goto LABEL_46;
    if ( v56 )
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
        (__int64)&v56 + 4,
        (__int64)&v56);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0, v24);
      NewRMGuid = 0;
      v50 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
    }
    if ( (*a4 & 2) != 0 )
    {
      v74 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1);
      v50 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_77ad0d682d283711526cf2fc85f95a3b_Traceguids,
          "TxfFsctlModifyRm",
          v7,
          (__int64)&v74,
          v7 + 672);
      }
    }
    if ( (*a4 & 4) != 0 )
    {
      v15 = a4[1];
      if ( v15 < 2 )
      {
        NewRMGuid = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_53;
        v20 = 2688111LL;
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
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
LABEL_46:
        v19 = v57;
LABEL_153:
        if ( v49[0] )
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
        if ( v65[0] )
          TxfDereferenceTransaction(v65, 0LL);
        if ( v51 )
          TxfDereferenceTransaction(&v66, 0LL);
        if ( v54 && NewRMGuid < 0 )
        {
          v42 = *(_DWORD *)(v19 + 128);
          if ( v52 )
            v43 = v42 & 0xFFFFFFEF;
          else
            v43 = v42 | 0x10;
          *(_DWORD *)(v19 + 128) = v43;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
        return (unsigned int)NewRMGuid;
      }
    }
    if ( (*a4 & 0x80u) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
    }
    if ( (*a4 & 8) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.MaximumSize.Containers = a4[2];
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
    }
    if ( (*a4 & 0x100) != 0 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
    }
    v16 = *a4;
    if ( (*a4 & 0x30) != 0 )
    {
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
      if ( (v16 & 0x10) != 0 )
      {
        Policy.PolicyParameters.MaximumSize.Containers = a4[4];
      }
      else if ( (v16 & 0x20) != 0 )
      {
        Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a4[4];
      }
      Policy.PolicyFlags |= 1u;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
    }
    if ( (*a4 & 0x40) != 0 )
    {
      v25 = a4[5];
      if ( v25 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v25;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v67 + 4) |= 0x200u;
        v26 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v57 + 496), &Policy, 0x18u);
        NewRMGuid = v26;
        v50 = v26;
        *(_DWORD *)(v67 + 4) &= ~0x200u;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        v27 = v67;
        *(_DWORD *)(v67 + 4) |= 0x200u;
        v26 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v57 + 496), ClfsMgmtPolicyAutoShrink);
        NewRMGuid = v26;
        v50 = v26;
        *(_DWORD *)(v27 + 4) &= ~0x200u;
      }
      if ( v26 < 0 )
        goto LABEL_46;
    }
    v17 = *a4;
    if ( (*a4 & 0xC00) != 0 )
    {
      v18 = (unsigned int)a4[3];
      NewSizeInContainers = v18;
      if ( (v17 & 0x1800) == 0x1800 )
        v18 = 0LL;
      NewSizeInContainers = v18;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                    *(PLOG_FILE_OBJECT *)(v7 + 496),
                    *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                    &NewSizeInContainers,
                    &ResultingSizeInContainers,
                    0LL,
                    0LL);
      v50 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = *v70;
    }
    if ( (v17 & 1) == 0 )
      goto LABEL_44;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v20 = 2688347LL;
      goto LABEL_51;
    }
    if ( (unsigned __int16)(*((_WORD *)a4 + 16) - 1) <= 1u )
    {
LABEL_44:
      if ( (v17 & 0x2000) != 0 )
      {
        v28 = 0;
        v59 = 0;
        v60 = 0;
        v64 = 0;
        v63 = 0;
        v58 = 0;
        if ( (v17 & 0x84) != 0 )
        {
          v28 = 4;
          v59 = 4;
          v29 = a4[1];
          v60 = v29;
          if ( (v17 & 0x80u) != 0 )
            v29 = 0;
          v60 = v29;
        }
        if ( (v17 & 0x108) != 0 )
        {
          v28 |= 8u;
          v59 = v28;
          v30 = a4[2];
          v64 = v30;
          if ( (v17 & 0x100) != 0 )
            v30 = 0;
          v64 = v30;
        }
        if ( (v17 & 0x30) != 0 )
        {
          v28 |= 0x10u;
          v59 = v28;
          v31 = a4[4];
          v63 = v31;
          if ( (v17 & 0x20) != 0 )
            v63 = v31 | 0x80000000;
        }
        if ( (v17 & 0x40) != 0 )
        {
          v32 = a4[5];
          if ( v32 <= 0x64 )
          {
            v28 |= 0x40u;
            v59 = v28;
            v58 = v32;
          }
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
          (unsigned __int64)&v60 & -(__int64)((v28 & 4) != 0),
          (unsigned __int64)&v64 & -(__int64)((v28 & 8) != 0),
          (unsigned __int64)&v63 & -(__int64)((v28 & 0x10) != 0),
          (unsigned __int64)&v58 & -(__int64)((v28 & 0x40) != 0),
          (unsigned __int64)(v70 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0, v33);
        NewRMGuid = 0;
        v50 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
      }
      if ( (*a4 & 1) == 0 )
        goto LABEL_46;
      v52 = *((_WORD *)a4 + 16) == 2;
      if ( (!v52 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0)
        && (v52 || v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 5944LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0) )
      {
        v19 = v57;
        v34 = *(_DWORD *)(v57 + 128);
        if ( v52 )
          v35 = v34 | 0x10;
        else
          v35 = v34 & 0xFFFFFFEF;
        *(_DWORD *)(v57 + 128) = v35;
        v54 = 1;
        v36 = v66;
        while ( 1 )
        {
          if ( !v49[0] )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
            v49[0] = 1;
          }
          if ( v36 )
          {
            if ( v51 )
            {
              v65[0] = v36;
              v51 = 0;
            }
            v37 = *(_QWORD *)(v36 + 104);
            v36 = v37;
            v66 = v37;
          }
          else
          {
            v36 = *(_QWORD *)(v7 + 152);
            v66 = v36;
            v37 = v36;
          }
          if ( !v37 )
            goto LABEL_153;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v36 + 24) + 80LL), 1u);
          ++*(_DWORD *)(v36 + 4);
          v51 = 1;
          if ( (*(_DWORD *)(v36 + 16) & 0x20000) == 0
            || (v55[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v36, v55, v7 + 144, v49), v55[0]) )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v36 + 24) + 80LL));
          }
          if ( v49[0] )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
            v49[0] = 0;
          }
          if ( v65[0] )
            TxfDereferenceTransaction(v65, 0LL);
          if ( *(_QWORD *)(v36 + 232) )
          {
            v38 = TxfTransSwitchLoggingMode(v36, v52);
            v50 = v38;
            if ( (unsigned int)(v38 + 1072103403) > 1 && v38 != -1073741431 && v38 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(v44) = v38;
                WPP_SF_sq_guid_q_guid_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xBu,
                  (__int64)&WPP_77ad0d682d283711526cf2fc85f95a3b_Traceguids,
                  "TxfFsctlModifyRm",
                  v7,
                  v7 + 672,
                  v36,
                  v36 + 256,
                  v44,
                  v45,
                  v46,
                  v47,
                  v48);
              }
              NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v36, 0, 0);
              v50 = NewRMGuid;
              if ( NewRMGuid < 0 )
              {
                if ( (*(_DWORD *)(v36 + 16) & 1) != 0 )
                {
                  NewRMGuid = -1073741670;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2688677LL);
                  v50 = -1073741670;
                  goto LABEL_153;
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v36, 0, 0);
                v50 = NewRMGuid;
              }
              if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                goto LABEL_153;
            }
            NewRMGuid = 0;
            v50 = 0;
          }
        }
      }
      NewRMGuid = 0;
      goto LABEL_53;
    }
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 2688354LL;
      goto LABEL_51;
    }
    goto LABEL_53;
  }
  NewRMGuid = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v40 = 2687879LL;
    goto LABEL_180;
  }
  return (unsigned int)NewRMGuid;
}
