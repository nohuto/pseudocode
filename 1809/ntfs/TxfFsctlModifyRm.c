/*
 * XREFs of TxfFsctlModifyRm @ 0x1C014059C
 * Callers:
 *     TxfFsctl @ 0x1C0140154 (TxfFsctl.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0052380 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0052DB4 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C0053D78 (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C00589B4 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0058E68 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01579C4 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 *     TxfCreateNewRMGuid @ 0x1C0228600 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0244E5C (TxfTransSwitchLoggingMode.c)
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
  unsigned int v23; // eax
  NTSTATUS v24; // eax
  __int64 v25; // r13
  int v26; // r13d
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r15
  __int64 v34; // rax
  int v35; // eax
  __int64 v37; // r8
  __int64 v38; // rax
  int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // [rsp+40h] [rbp-148h]
  __int64 v42; // [rsp+48h] [rbp-140h]
  __int64 v43; // [rsp+50h] [rbp-138h]
  __int64 v44; // [rsp+58h] [rbp-130h]
  __int64 v45; // [rsp+60h] [rbp-128h]
  char v46[4]; // [rsp+90h] [rbp-F8h] BYREF
  int v47; // [rsp+94h] [rbp-F4h]
  char v48; // [rsp+98h] [rbp-F0h]
  bool v49; // [rsp+99h] [rbp-EFh]
  char v50; // [rsp+9Ah] [rbp-EEh]
  char v51; // [rsp+9Bh] [rbp-EDh]
  char v52[4]; // [rsp+9Ch] [rbp-ECh] BYREF
  __int64 v53; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-E0h]
  __int16 v55; // [rsp+B0h] [rbp-D8h] BYREF
  int v56; // [rsp+B4h] [rbp-D4h]
  int v57; // [rsp+B8h] [rbp-D0h] BYREF
  int v58; // [rsp+BCh] [rbp-CCh]
  int v59; // [rsp+C0h] [rbp-C8h]
  unsigned int v60; // [rsp+C4h] [rbp-C4h] BYREF
  int v61; // [rsp+C8h] [rbp-C0h] BYREF
  _QWORD v62[3]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-98h]
  int *v65; // [rsp+F8h] [rbp-90h]
  ULONGLONG NewSizeInContainers; // [rsp+100h] [rbp-88h] BYREF
  int *v67; // [rsp+108h] [rbp-80h]
  __int64 v68; // [rsp+110h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+118h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+120h] [rbp-68h] BYREF
  __int128 v71; // [rsp+138h] [rbp-50h] BYREF

  v62[2] = a1;
  v64 = a1;
  v68 = a2;
  v65 = a4;
  v67 = a4;
  v47 = 0;
  v63 = 0LL;
  v62[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v62[1] = v7;
  v54 = v7;
  v46[0] = 0;
  v48 = 0;
  v51 = 0;
  v50 = 0;
  v59 = 0;
  v58 = 0;
  v53 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2687828LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  v8 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2687838LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v8 & 0x84) == 0x84
    || (*a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*a4 & 0xC00) == 0xC00
    || (v9 = *a4 & 0xC000, v9 == 49152)
    || (v10 = v8 & 0x30000, v10 == 196608) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2687863LL;
      goto LABEL_179;
    }
    return (unsigned int)-1073741811;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v37 = 2687874LL;
LABEL_179:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v37);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 )
  {
    v38 = *(_QWORD *)(v7 + 16);
    if ( v7 == *(_QWORD *)(v38 + 6224) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 240) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v37 = 2687887LL;
        goto LABEL_179;
      }
      return (unsigned int)-1073741811;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
  {
    if ( (*a4 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 2687910LL;
LABEL_51:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewRMGuid, v20);
      }
LABEL_53:
      v47 = NewRMGuid;
      goto LABEL_46;
    }
    v50 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_53;
    v20 = 2687928LL;
    goto LABEL_51;
  }
  v11 = *a4;
  v12 = v59;
  if ( (*a4 & 0x4000) != 0 )
    v12 = 0x200000;
  v59 = v12;
  v13 = v58;
  if ( (v11 & 0x8000) != 0 )
    v13 = 0x200000;
  v58 = v13;
  if ( (v11 & 0x10000) != 0 )
    v53 = 0x400000008LL;
  if ( (v11 & 0x20000) != 0 )
    v53 |= 0x800000004uLL;
  if ( v12 || v13 )
  {
    NewRMGuid = v47;
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v45 = 0LL;
    v44 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
    HIDWORD(v41) = 0;
    TxfUpdateTxfDataAttributeMembers(a1, a2, v21, v22);
    if ( v50 || !v53 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v47 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
  }
  else
  {
    NewRMGuid = v47;
  }
  if ( v50 )
    goto LABEL_46;
  if ( v53 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
    TxfUpdateTopsMetadataStream(
      a1,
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
      (__int64)&v53 + 4,
      (__int64)&v53);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v47 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
  }
  if ( (*a4 & 2) != 0 )
  {
    v71 = *(_OWORD *)(v7 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1);
    v47 = NewRMGuid;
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
        (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfFsctlModifyRm",
        v7,
        (__int64)&v71,
        v7 + 672);
    }
  }
  if ( (*a4 & 4) == 0 )
    goto LABEL_84;
  v15 = a4[1];
  if ( v15 < 2 )
  {
    NewRMGuid = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_53;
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
  v47 = NewRMGuid;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( NewRMGuid >= 0 )
  {
LABEL_84:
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
      v47 = NewRMGuid;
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
      v47 = NewRMGuid;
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
      v47 = NewRMGuid;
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
      v47 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_46;
    }
    if ( (*a4 & 0x40) != 0 )
    {
      v23 = a4[5];
      if ( v23 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v23;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(v64 + 4) |= 0x200u;
        v24 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), &Policy, 0x18u);
        NewRMGuid = v24;
        v47 = v24;
        *(_DWORD *)(v64 + 4) &= ~0x200u;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        v25 = v64;
        *(_DWORD *)(v64 + 4) |= 0x200u;
        v24 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), ClfsMgmtPolicyAutoShrink);
        NewRMGuid = v24;
        v47 = v24;
        *(_DWORD *)(v25 + 4) &= ~0x200u;
      }
      if ( v24 < 0 )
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
      v47 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = *v67;
    }
    if ( (v17 & 1) == 0 )
      goto LABEL_44;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v20 = 2688355LL;
      goto LABEL_51;
    }
    if ( (unsigned __int16)(*((_WORD *)a4 + 16) - 1) <= 1u )
    {
LABEL_44:
      if ( (v17 & 0x2000) != 0 )
      {
        v26 = 0;
        v56 = 0;
        v57 = 0;
        v61 = 0;
        v60 = 0;
        v55 = 0;
        if ( (v17 & 0x84) != 0 )
        {
          v26 = 4;
          v56 = 4;
          v27 = a4[1];
          v57 = v27;
          if ( (v17 & 0x80u) != 0 )
            v27 = 0;
          v57 = v27;
        }
        if ( (v17 & 0x108) != 0 )
        {
          v26 |= 8u;
          v56 = v26;
          v28 = a4[2];
          v61 = v28;
          if ( (v17 & 0x100) != 0 )
            v28 = 0;
          v61 = v28;
        }
        if ( (v17 & 0x30) != 0 )
        {
          v26 |= 0x10u;
          v56 = v26;
          v29 = a4[4];
          v60 = v29;
          if ( (v17 & 0x20) != 0 )
            v60 = v29 | 0x80000000;
        }
        if ( (v17 & 0x40) != 0 )
        {
          v30 = a4[5];
          if ( v30 <= 0x64 )
          {
            v26 |= 0x40u;
            v56 = v26;
            v55 = v30;
          }
        }
        if ( NewRMGuid == -1073741432 )
          NtfsCheckpointForLogFileFull(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
        TxfUpdateTopsMetadataStream(
          a1,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (unsigned __int64)&v57 & -(__int64)((v26 & 4) != 0),
          (unsigned __int64)&v61 & -(__int64)((v26 & 8) != 0),
          (unsigned __int64)&v60 & -(__int64)((v26 & 0x10) != 0),
          (unsigned __int64)&v55 & -(__int64)((v26 & 0x40) != 0),
          (unsigned __int64)(v67 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        v47 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
      }
      if ( (*a4 & 1) == 0 )
        goto LABEL_46;
      v49 = *((_WORD *)a4 + 16) == 2;
      if ( (!v49 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0)
        && (v49 || v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0) )
      {
        v19 = v54;
        v31 = *(_DWORD *)(v54 + 128);
        if ( v49 )
          v32 = v31 | 0x10;
        else
          v32 = v31 & 0xFFFFFFEF;
        *(_DWORD *)(v54 + 128) = v32;
        v51 = 1;
        v33 = v63;
        while ( 1 )
        {
          if ( !v46[0] )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
            v46[0] = 1;
          }
          if ( v33 )
          {
            if ( v48 )
            {
              v62[0] = v33;
              v48 = 0;
            }
            v34 = *(_QWORD *)(v33 + 104);
            v33 = v34;
            v63 = v34;
          }
          else
          {
            v33 = *(_QWORD *)(v7 + 152);
            v63 = v33;
            v34 = v33;
          }
          if ( !v34 )
            goto LABEL_153;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
          ++*(_DWORD *)(v33 + 4);
          v48 = 1;
          if ( (*(_DWORD *)(v33 + 16) & 0x20000) == 0
            || (v52[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v33, v52, v7 + 144, v46), v52[0]) )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL));
          }
          if ( v46[0] )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
            v46[0] = 0;
          }
          if ( v62[0] )
            TxfDereferenceTransaction(v62, 0LL);
          if ( *(_QWORD *)(v33 + 232) )
          {
            v35 = TxfTransSwitchLoggingMode(v33, v49);
            v47 = v35;
            if ( (unsigned int)(v35 + 1072103403) > 1 && v35 != -1073741431 && v35 < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(v41) = v35;
                WPP_SF_sq_guid_q_guid_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xBu,
                  (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
                  (const struct _MCGEN_TRACE_CONTEXT *)"TxfFsctlModifyRm",
                  v7,
                  v7 + 672,
                  v33,
                  v33 + 256,
                  v41,
                  v42,
                  v43,
                  v44,
                  v45);
              }
              NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v33, 0, 0);
              v47 = NewRMGuid;
              if ( NewRMGuid < 0 )
              {
                if ( (*(_DWORD *)(v33 + 16) & 1) != 0 )
                {
                  NewRMGuid = -1073741670;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2688685LL);
                  v47 = -1073741670;
                  goto LABEL_153;
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v33, 0, 0);
                v47 = NewRMGuid;
              }
              if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                goto LABEL_153;
            }
            NewRMGuid = 0;
            v47 = 0;
          }
        }
      }
      NewRMGuid = 0;
      goto LABEL_53;
    }
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 2688362LL;
      goto LABEL_51;
    }
    goto LABEL_53;
  }
LABEL_46:
  v19 = v54;
LABEL_153:
  if ( v46[0] )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v62[0] )
    TxfDereferenceTransaction(v62, 0LL);
  if ( v48 )
    TxfDereferenceTransaction(&v63, 0LL);
  if ( v51 && NewRMGuid < 0 )
  {
    v39 = *(_DWORD *)(v19 + 128);
    if ( v49 )
      v40 = v39 & 0xFFFFFFEF;
    else
      v40 = v39 | 0x10;
    *(_DWORD *)(v19 + 128) = v40;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
