/*
 * XREFs of TxfFsctlModifyRm @ 0x1C0113CA0
 * Callers:
 *     TxfFsctl @ 0x1C0113858 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTryAbortTransaction @ 0x1C0051E98 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid__guid_ @ 0x1C00528D8 (WPP_SF_sq_guid__guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C00538B4 (WPP_SF_sq_guid_q_guid_D.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C005858C (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0058A44 (TxfUpdateTopsExceptionFilter.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 *     TxfCreateNewRMGuid @ 0x1C0233658 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C02501BC (TxfTransSwitchLoggingMode.c)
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
  __int64 v22; // rdx
  __int64 v23; // rdx
  unsigned int v24; // eax
  NTSTATUS v25; // eax
  int v26; // r13d
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 v32; // rax
  int v33; // eax
  __int64 v35; // r8
  __int64 v36; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-158h]
  __int64 v38; // [rsp+40h] [rbp-138h]
  char v39[4]; // [rsp+90h] [rbp-E8h] BYREF
  int v40; // [rsp+94h] [rbp-E4h]
  char v41; // [rsp+98h] [rbp-E0h]
  bool v42; // [rsp+99h] [rbp-DFh]
  char v43; // [rsp+9Ah] [rbp-DEh]
  char v44; // [rsp+9Bh] [rbp-DDh]
  char v45[4]; // [rsp+9Ch] [rbp-DCh] BYREF
  __int64 v46; // [rsp+A0h] [rbp-D8h] BYREF
  __int16 v47; // [rsp+A8h] [rbp-D0h] BYREF
  int v48; // [rsp+ACh] [rbp-CCh]
  int v49; // [rsp+B0h] [rbp-C8h] BYREF
  int v50; // [rsp+B4h] [rbp-C4h]
  int v51; // [rsp+B8h] [rbp-C0h]
  unsigned int v52; // [rsp+BCh] [rbp-BCh] BYREF
  int v53; // [rsp+C0h] [rbp-B8h] BYREF
  _QWORD v54[3]; // [rsp+C8h] [rbp-B0h] BYREF
  _QWORD v55[2]; // [rsp+E0h] [rbp-98h] BYREF
  ULONGLONG NewSizeInContainers; // [rsp+F0h] [rbp-88h] BYREF
  int *v57; // [rsp+F8h] [rbp-80h]
  __int64 v58; // [rsp+100h] [rbp-78h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+110h] [rbp-68h] BYREF
  __int128 v61; // [rsp+128h] [rbp-50h] BYREF

  v54[2] = a1;
  v58 = a2;
  v55[1] = a4;
  v57 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v40 = 0;
  v55[0] = 0LL;
  v54[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v54[1] = v7;
  v39[0] = 0;
  v41 = 0;
  v44 = 0;
  v43 = 0;
  v51 = 0;
  v50 = 0;
  v46 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2687828LL;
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
      v35 = 2687838LL;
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
      v35 = 2687863LL;
      goto LABEL_176;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) )
  {
    NewRMGuid = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v35 = 2687874LL;
LABEL_176:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)NewRMGuid;
  }
  if ( !v10
    || (v36 = *(_QWORD *)(v7 + 16), v7 != *(_QWORD *)(v36 + 6224))
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 248) + 16LL) + 48LL) & 0x100) == 0 )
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
        v40 = NewRMGuid;
        goto LABEL_150;
      }
      v43 = 1;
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
    v12 = v51;
    if ( (*a4 & 0x4000) != 0 )
      v12 = 0x200000;
    v51 = v12;
    v13 = v50;
    if ( (v11 & 0x8000) != 0 )
      v13 = 0x200000;
    v50 = v13;
    if ( (v11 & 0x10000) != 0 )
      v46 = 0x400000008LL;
    if ( (v11 & 0x20000) != 0 )
      v46 |= 0x800000004uLL;
    if ( v12 || v13 )
    {
      NewRMGuid = v40;
      NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
      TxfUpdateTxfDataAttributeMembers(a1, a2, v20, v21, CompletionRoutine, v51, v50, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v43 || !v46 )
      {
        NtfsCheckpointCurrentTransaction(a1, v22);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        v40 = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    else
    {
      NewRMGuid = v40;
    }
    if ( v43 )
      goto LABEL_150;
    if ( v46 )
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
        (__int64)&v46 + 4,
        (__int64)&v46);
      NtfsCheckpointCurrentTransaction(a1, v23);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v40 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( (*a4 & 2) != 0 )
    {
      v61 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1, v7);
      v40 = NewRMGuid;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfFsctlModifyRm",
          v7,
          (__int64)&v61,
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
LABEL_150:
        if ( v39[0] )
          ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
        if ( v54[0] )
          TxfDereferenceTransaction(v54, 0LL);
        if ( v41 )
          TxfDereferenceTransaction(v55, 0LL);
        if ( v44 && NewRMGuid < 0 )
        {
          if ( v42 )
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
      v40 = NewRMGuid;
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
      v40 = NewRMGuid;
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
      v40 = NewRMGuid;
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
        goto LABEL_150;
    }
    if ( (*a4 & 0x40) != 0 )
    {
      v24 = a4[5];
      if ( v24 )
      {
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v24;
        Policy.PolicyFlags = 1;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v25 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v25 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), ClfsMgmtPolicyAutoShrink);
      }
      v40 = v25;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      NewRMGuid = v25;
      if ( v25 < 0 )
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
      v40 = NewRMGuid;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v17 = *v57;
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
        v26 = 0;
        v48 = 0;
        v49 = 0;
        v53 = 0;
        v52 = 0;
        v47 = 0;
        if ( (v17 & 0x84) != 0 )
        {
          v26 = 4;
          v48 = 4;
          v27 = a4[1];
          v49 = v27;
          if ( (v17 & 0x80u) != 0 )
            v27 = 0;
          v49 = v27;
        }
        if ( (v17 & 0x108) != 0 )
        {
          v26 |= 8u;
          v48 = v26;
          v28 = a4[2];
          v53 = v28;
          if ( (v17 & 0x100) != 0 )
            v28 = 0;
          v53 = v28;
        }
        if ( (v17 & 0x30) != 0 )
        {
          v26 |= 0x10u;
          v48 = v26;
          v29 = a4[4];
          v52 = v29;
          if ( (v17 & 0x20) != 0 )
            v52 = v29 | 0x80000000;
        }
        if ( (v17 & 0x40) != 0 && (unsigned int)a4[5] <= 0x64 )
        {
          v26 |= 0x40u;
          v48 = v26;
          v47 = *((_WORD *)a4 + 10);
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
          (unsigned __int64)&v49 & -(__int64)((v26 & 4) != 0),
          (unsigned __int64)&v53 & -(__int64)((v26 & 8) != 0),
          (unsigned __int64)&v52 & -(__int64)((v26 & 0x10) != 0),
          (unsigned __int64)&v47 & -(__int64)((v26 & 0x40) != 0),
          (unsigned __int64)(v57 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1, v30);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
        v40 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      }
      if ( (*a4 & 1) == 0 )
        goto LABEL_150;
      v42 = *((_WORD *)a4 + 16) == 2;
      if ( !v42 || v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6224LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0 )
      {
        if ( v42 )
        {
          *(_DWORD *)(v7 + 128) |= 0x10u;
LABEL_116:
          v44 = 1;
          v31 = v55[0];
          while ( 1 )
          {
            if ( !v39[0] )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v39[0] = 1;
            }
            if ( v31 )
            {
              if ( v41 )
              {
                v54[0] = v31;
                v41 = 0;
              }
              v32 = *(_QWORD *)(v31 + 104);
              v31 = v32;
              v55[0] = v32;
            }
            else
            {
              v31 = *(_QWORD *)(v7 + 152);
              v55[0] = v31;
              v32 = v31;
            }
            if ( !v32 )
              goto LABEL_150;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v31 + 4);
            v41 = 1;
            if ( (*(_DWORD *)(v31 + 16) & 0x20000) == 0
              || (v45[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v31, v45, v7 + 144, v39), v45[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
            }
            if ( v39[0] )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v39[0] = 0;
            }
            if ( v54[0] )
              TxfDereferenceTransaction(v54, 0LL);
            if ( *(_QWORD *)(v31 + 232) )
            {
              v33 = TxfTransSwitchLoggingMode(v31, v42);
              v40 = v33;
              if ( (unsigned int)(v33 + 1072103403) > 1 && v33 != -1073741431 && v33 < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
                {
                  LODWORD(v38) = v33;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0xBu,
                    (__int64)&WPP_dcf1ad4d7b2a3703af825fdcf8d8d5d4_Traceguids,
                    (const struct _MCGEN_TRACE_CONTEXT *)"TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v31,
                    v31 + 256,
                    v38);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v31, 0, 0);
                v40 = NewRMGuid;
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v31 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_59;
                    v19 = 2688685LL;
                    goto LABEL_57;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (__int64 *)v31, 0, 0);
                  v40 = NewRMGuid;
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_150;
              }
              NewRMGuid = 0;
              v40 = 0;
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
    v35 = 2687887LL;
    goto LABEL_176;
  }
  return (unsigned int)NewRMGuid;
}
