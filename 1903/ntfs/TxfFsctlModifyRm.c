/*
 * XREFs of TxfFsctlModifyRm @ 0x1C00DB8E4
 * Callers:
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0052458 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C0052E98 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C0053E74 (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0058B4C (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0059004 (TxfUpdateTopsExceptionFilter.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017341C (TxfUpdateTopsMetadataStream.c)
 *     TxfCreateNewRMGuid @ 0x1C0233DC8 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02507F4 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  __int64 v7; // rsi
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
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // eax
  NTSTATUS v23; // eax
  int v24; // r13d
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // r15
  __int64 v29; // rax
  int v30; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v35; // [rsp+40h] [rbp-138h]
  char v36[4]; // [rsp+90h] [rbp-E8h] BYREF
  int v37; // [rsp+94h] [rbp-E4h]
  char v38; // [rsp+98h] [rbp-E0h]
  bool v39; // [rsp+99h] [rbp-DFh]
  char v40; // [rsp+9Ah] [rbp-DEh]
  char v41; // [rsp+9Bh] [rbp-DDh]
  char v42[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v43; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 v44; // [rsp+A8h] [rbp-D0h] BYREF
  int v45; // [rsp+ACh] [rbp-CCh]
  int v46; // [rsp+B0h] [rbp-C8h] BYREF
  int v47; // [rsp+B4h] [rbp-C4h]
  int v48; // [rsp+B8h] [rbp-C0h]
  unsigned int v49; // [rsp+BCh] [rbp-BCh] BYREF
  int v50; // [rsp+C0h] [rbp-B8h] BYREF
  _QWORD v51[3]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD v52[2]; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG NewSizeInContainers; // [rsp+F0h] [rbp-88h] BYREF
  int *v54; // [rsp+F8h] [rbp-80h]
  __int64 v55; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v58; // [rsp+128h] [rbp-50h] BYREF

  v51[2] = a1;
  v55 = a2;
  v52[1] = a4;
  v54 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v37 = 0;
  v52[0] = 0LL;
  v51[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v51[1] = v7;
  v36[0] = 0;
  v38 = 0;
  v41 = 0;
  v40 = 0;
  v48 = 0;
  v47 = 0;
  v43 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v32 = 2687828LL;
      goto LABEL_176;
    }
    return (unsigned int)NewRMGuid;
  }
  v8 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v8 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v32 = 2687838LL;
      goto LABEL_176;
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
      v32 = 2687863LL;
      goto LABEL_176;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v32 = 2687874LL;
LABEL_176:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v32);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v33 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v33 + 6224))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 248) + 16LL) + 48LL) & 0x100) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
    {
      if ( (*a4 & 0xFFFF3FFF) != 0 )
      {
        NewRMGuid = -1072103419;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 2687910LL;
LABEL_57:
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)NewRMGuid, v19);
        }
LABEL_59:
        v37 = NewRMGuid;
        goto LABEL_150;
      }
      v40 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
    {
      NewRMGuid = -1073741662;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v19 = 2687928LL;
      goto LABEL_57;
    }
    v11 = *a4;
    v12 = v48;
    if ( (*a4 & 0x4000) != 0 )
      v12 = 0x200000;
    v48 = v12;
    v13 = v47;
    if ( (v11 & 0x8000) != 0 )
      v13 = 0x200000;
    v47 = v13;
    if ( (v11 & 0x10000) != 0 )
      v43 = 0x400000008LL;
    if ( (v11 & 0x20000) != 0 )
      v43 |= 0x800000004uLL;
    if ( v12 || v13 )
    {
      NewRMGuid = v37;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v20, v21, CompletionRoutine, v48, v47, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v40 || !v43 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        v37 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = 0;
    }
    else
    {
      NewRMGuid = v37;
    }
    if ( v40 )
      goto LABEL_150;
    if ( v43 )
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
        (__int64)&v43 + 4,
        (__int64)&v43);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v37 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = 0;
    }
    if ( (*a4 & 2) != 0 )
    {
      v58 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v37 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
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
          (__int64)&v58,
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
          goto LABEL_59;
        v19 = 2688119LL;
        goto LABEL_57;
      }
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v15;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
LABEL_150:
        if ( v36[0] )
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
        if ( v51[0] )
          TxfDereferenceTransaction(v51, 0LL);
        if ( v38 )
          TxfDereferenceTransaction(v52, 0LL);
        if ( v41 && NewRMGuid < 0 )
        {
          if ( v39 )
            *(_DWORD *)(v7 + 128) &= ~0x10u;
          else
            *(_DWORD *)(v7 + 128) |= 0x10u;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
    }
    if ( (*a4 & 0x40) != 0 )
    {
      v22 = a4[5];
      if ( v22 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v22;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v23 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v23 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), ClfsMgmtPolicyAutoShrink);
      }
      v37 = v23;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v23;
      if ( v23 < 0 )
        goto LABEL_150;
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
      v37 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = *v54;
    }
    if ( (v17 & 1) == 0 )
      goto LABEL_44;
    if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_59;
      v19 = 2688355LL;
      goto LABEL_57;
    }
    if ( (unsigned __int16)(*((_WORD *)a4 + 16) - 1) <= 1u )
    {
LABEL_44:
      if ( (v17 & 0x2000) != 0 )
      {
        v24 = 0;
        v45 = 0;
        v46 = 0;
        v50 = 0;
        v49 = 0;
        v44 = 0;
        if ( (v17 & 0x84) != 0 )
        {
          v24 = 4;
          v45 = 4;
          v25 = a4[1];
          v46 = v25;
          if ( (v17 & 0x80u) != 0 )
            v25 = 0;
          v46 = v25;
        }
        if ( (v17 & 0x108) != 0 )
        {
          v24 |= 8u;
          v45 = v24;
          v26 = a4[2];
          v50 = v26;
          if ( (v17 & 0x100) != 0 )
            v26 = 0;
          v50 = v26;
        }
        if ( (v17 & 0x30) != 0 )
        {
          v24 |= 0x10u;
          v45 = v24;
          v27 = a4[4];
          v49 = v27;
          if ( (v17 & 0x20) != 0 )
            v49 = v27 | 0x80000000;
        }
        if ( (v17 & 0x40) != 0 && (unsigned int)a4[5] <= 0x64 )
        {
          v24 |= 0x40u;
          v45 = v24;
          v44 = *((_WORD *)a4 + 10);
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
          (unsigned __int64)&v46 & -(__int64)((v24 & 4) != 0),
          (unsigned __int64)&v50 & -(__int64)((v24 & 8) != 0),
          (unsigned __int64)&v49 & -(__int64)((v24 & 0x10) != 0),
          (unsigned __int64)&v44 & -(__int64)((v24 & 0x40) != 0),
          (unsigned __int64)(v54 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        v37 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) = 0;
      }
      if ( (*a4 & 1) == 0 )
        goto LABEL_150;
      v39 = *((_WORD *)a4 + 16) == 2;
      if ( !v39 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
      {
        if ( v39 )
        {
          *(_DWORD *)(v7 + 128) |= 0x10u;
LABEL_116:
          v41 = 1;
          v28 = v52[0];
          while ( 1 )
          {
            if ( !v36[0] )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v36[0] = 1;
            }
            if ( v28 )
            {
              if ( v38 )
              {
                v51[0] = v28;
                v38 = 0;
              }
              v29 = *(_QWORD *)(v28 + 104);
              v28 = v29;
              v52[0] = v29;
            }
            else
            {
              v28 = *(_QWORD *)(v7 + 152);
              v52[0] = v28;
              v29 = v28;
            }
            if ( !v29 )
              goto LABEL_150;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v28 + 4);
            v38 = 1;
            if ( (*(_DWORD *)(v28 + 16) & 0x20000) == 0
              || (v42[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v28, v42, v7 + 144, v36), v42[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL));
            }
            if ( v36[0] )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v36[0] = 0;
            }
            if ( v51[0] )
              TxfDereferenceTransaction(v51, 0LL);
            if ( *(_QWORD *)(v28 + 232) )
            {
              v30 = TxfTransSwitchLoggingMode(v28, v39);
              v37 = v30;
              if ( (unsigned int)(v30 + 1072103403) > 1 && v30 != -1073741431 && v30 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  LODWORD(v35) = v30;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
                    (const struct _MCGEN_TRACE_CONTEXT *)"TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v28,
                    v28 + 256,
                    v35);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v28, 0, 0);
                v37 = NewRMGuid;
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v28 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_59;
                    v19 = 2688685LL;
                    goto LABEL_57;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v28, 0, 0);
                  v37 = NewRMGuid;
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_150;
              }
              NewRMGuid = 0;
              v37 = 0;
            }
          }
        }
        if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0 )
        {
          *(_DWORD *)(v7 + 128) &= ~0x10u;
          goto LABEL_116;
        }
      }
      NewRMGuid = 0;
      goto LABEL_59;
    }
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 2688362LL;
      goto LABEL_57;
    }
    goto LABEL_59;
  }
  NewRMGuid = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v32 = 2687887LL;
    goto LABEL_176;
  }
  return (unsigned int)NewRMGuid;
}
