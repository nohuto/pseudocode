/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x1C0170D4C
 * Callers:
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0058A44 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C015B0C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfScaleLogSize @ 0x1C01715F4 (TxfScaleLogSize.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0172F24 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  NTSTATUS v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx
  ULONG v9; // eax
  unsigned int v10; // ecx
  ULONG v11; // eax
  int v12; // ecx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  ULONG v19; // eax
  unsigned int v20; // ecx
  __int16 v21; // ax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // edx
  __int16 *v29; // r8
  ULONG *p_RelativeGrowthPercentage; // rdx
  int *v31; // rcx
  int *v32; // rax
  __int16 v34; // [rsp+94h] [rbp-A4h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+98h] [rbp-A0h] BYREF
  int v36; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v37; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v38; // [rsp+A4h] [rbp-94h] BYREF
  unsigned int v39; // [rsp+ACh] [rbp-8Ch] BYREF
  _QWORD v40[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-78h]
  int *v42; // [rsp+C8h] [rbp-70h]
  __int64 v43; // [rsp+D0h] [rbp-68h]
  int *v44; // [rsp+D8h] [rbp-60h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+E0h] [rbp-58h] BYREF

  v40[1] = a1;
  v43 = a2;
  v44 = a3;
  v42 = a3;
  memset(&Policy, 0, sizeof(Policy));
  v39 = 10485760;
  v40[0] = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v39, v40);
  if ( v6 )
    return (unsigned int)v6;
  LODWORD(v7) = v39;
  v41 = v39;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v6;
      v13 = 2647878LL;
      goto LABEL_33;
    }
    v41 = *((_QWORD *)a3 + 1);
  }
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.MaximumSize.Containers = v7;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( v6 >= 0 )
  {
    v37 = -1;
    if ( (*a3 & 1) != 0 )
    {
      v8 = a3[5];
      if ( v8 < 2 )
      {
        v6 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v6;
        v13 = 2647927LL;
        goto LABEL_33;
      }
      v37 = a3[5];
    }
    else
    {
      v8 = -1;
      if ( (*a3 & 0x40) != 0 )
      {
        v37 = 0;
        v8 = 0;
      }
    }
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    if ( v8 == -1 )
    {
      v9 = v40[0];
    }
    else
    {
      v9 = v37;
      if ( !v8 )
        v9 = -1;
    }
    Policy.PolicyParameters.MaximumSize.Containers = v9;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v6 == -1072037868 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v36 = -1;
      if ( (*a3 & 2) != 0 )
      {
        v10 = a3[4];
        if ( v10 < 2 )
        {
          v6 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2648006LL;
          goto LABEL_33;
        }
        v36 = a3[4];
      }
      else
      {
        v10 = -1;
        if ( (*a3 & 0x80u) != 0 )
        {
          v36 = 0;
          v10 = 0;
        }
      }
      Policy.PolicyFlags = 0;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
      v11 = 2;
      if ( v10 != -1 )
        v11 = v36;
      Policy.PolicyParameters.MaximumSize.Containers = v11;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v6 == -1072037868 )
        v6 = 0;
      if ( v6 >= 0 )
      {
        Policy.PolicyFlags = 0;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
        if ( (*a3 & 8) != 0 )
        {
          v19 = a3[6];
          Policy.PolicyParameters.MaximumSize.Containers = v19;
        }
        else
        {
          if ( (*a3 & 0x10) == 0 )
          {
            Policy.PolicyParameters.MaximumSize.Containers = 2;
            RelativeGrowthPercentage = -1;
            goto LABEL_25;
          }
          Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a3[6];
          RelativeGrowthPercentage = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage;
          v19 = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
        }
        RelativeGrowthPercentage = v19;
LABEL_25:
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v6 == -1072037868 )
          v6 = 0;
        if ( v6 >= 0 )
        {
          v34 = -1;
          if ( (*a3 & 0x20) != 0 )
          {
            v20 = a3[7];
            v21 = -1;
            if ( v20 <= 0x64 )
            {
              v21 = a3[7];
              v34 = v21;
            }
            if ( v21 != -1 )
            {
              Policy.PolicyFlags = 0;
              Policy.Version = 1;
              Policy.LengthInBytes = 24;
              Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
              Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v20;
              NtfsPurgeFileRecordCache(a1);
              *(_DWORD *)(a1 + 4) |= 0x200u;
              v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
              *(_DWORD *)(a1 + 4) &= ~0x200u;
              if ( v6 == -1072037868 )
                v6 = 0;
              if ( v6 < 0 )
              {
                if ( v6 == -1073741801
                  || (v22 = (unsigned int)(v6 + 1073741697), (unsigned int)v22 <= 0x22)
                  && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v6 == -1072037845
                       || v6 == -1073741202
                       || v6 == -1073741435
                       || v6 == -1073741496
                       || (v24 = (unsigned int)(v6 + 1073741667), (unsigned int)v24 <= 0x23)
                       && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                       || (unsigned int)(v6 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v6 + 1073741811))
                       || v6 == -2147483626
                       || v6 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                return (unsigned int)v6;
              }
            }
          }
          v12 = *a3;
          if ( (*a3 & 0x800) == 0 )
            return (unsigned int)v6;
          v38 = 0LL;
          if ( (v12 & 0x3000) != 0x3000 )
          {
            v27 = 0;
            v28 = 0;
            if ( (v12 & 0x1000) != 0 )
            {
              v38 = 0x400000008LL;
              v27 = 4;
              v28 = 8;
            }
            if ( (v12 & 0x2000) != 0 )
            {
              HIDWORD(v38) = v27 | 8;
              LODWORD(v38) = v28 | 4;
            }
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
            v29 = &v34;
            if ( v34 == -1 )
              v29 = 0LL;
            p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
            if ( RelativeGrowthPercentage == -1 )
              p_RelativeGrowthPercentage = 0LL;
            v31 = &v36;
            if ( v36 == -1 )
              v31 = 0LL;
            v32 = &v37;
            if ( v37 == -1 )
              v32 = 0LL;
            TxfUpdateTopsMetadataStream(
              a1,
              *(_QWORD *)(a2 + 288),
              0,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              (__int64)v32,
              (__int64)v31,
              (__int64)p_RelativeGrowthPercentage,
              (__int64)v29,
              ((unsigned __int64)v42 + 38) & -(__int64)((*a3 & 0x400) != 0),
              (__int64)&v38 + 4,
              (__int64)&v38);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            NtfsCleanupIrpContext(a1, 0);
            v6 = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
            return (unsigned int)v6;
          }
          v6 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2648184LL;
LABEL_33:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
          return (unsigned int)v6;
        }
      }
    }
  }
  if ( v6 == -1073741801
    || (v14 = (unsigned int)(v6 + 1073741697), (unsigned int)v14 <= 0x22)
    && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v6 == -1072037845
         || v6 == -1073741202
         || v6 == -1073741435
         || v6 == -1073741496
         || (v16 = (unsigned int)(v6 + 1073741667), (unsigned int)v16 <= 0x23)
         && (v17 = 0x800000041LL, _bittest64(&v17, v16))
         || (unsigned int)(v6 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v6 + 1073741811))
         || v6 == -2147483626
         || v6 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return (unsigned int)v6;
}
