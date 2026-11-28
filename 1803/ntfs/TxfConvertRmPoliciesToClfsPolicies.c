/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x1C0151F20
 * Callers:
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C00547D0 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C014CCA8 (TxfUpdateTopsMetadataStream.c)
 *     TxfScaleLogSize @ 0x1C01527B0 (TxfScaleLogSize.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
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
  unsigned int v20; // eax
  __int16 v21; // cx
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
  _DWORD *v33; // r8
  __int16 v35; // [rsp+94h] [rbp-A4h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+98h] [rbp-A0h] BYREF
  int v37; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v38; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+A4h] [rbp-94h] BYREF
  unsigned int v40; // [rsp+ACh] [rbp-8Ch] BYREF
  _QWORD v41[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v42; // [rsp+C0h] [rbp-78h]
  int *v43; // [rsp+C8h] [rbp-70h]
  __int64 v44; // [rsp+D0h] [rbp-68h]
  int *v45; // [rsp+D8h] [rbp-60h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+E0h] [rbp-58h] BYREF

  v41[1] = a1;
  v44 = a2;
  v45 = a3;
  v43 = a3;
  v40 = 10485760;
  v41[0] = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v40, v41);
  if ( v6 )
    return (unsigned int)v6;
  LODWORD(v7) = v40;
  v42 = v40;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)v6;
      v13 = 2647845LL;
      goto LABEL_33;
    }
    v42 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( v6 >= 0 )
  {
    v38 = -1;
    if ( (*a3 & 1) != 0 )
    {
      v8 = a3[5];
      if ( v8 < 2 )
      {
        v6 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)v6;
        v13 = 2647894LL;
        goto LABEL_33;
      }
      v38 = a3[5];
    }
    else
    {
      v8 = -1;
      if ( (*a3 & 0x40) != 0 )
      {
        v38 = 0;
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
      v9 = v41[0];
    }
    else
    {
      v9 = v38;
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
      v37 = -1;
      if ( (*a3 & 2) != 0 )
      {
        v10 = a3[4];
        if ( v10 < 2 )
        {
          v6 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2647973LL;
          goto LABEL_33;
        }
        v37 = a3[4];
      }
      else
      {
        v10 = -1;
        if ( (*a3 & 0x80u) != 0 )
        {
          v37 = 0;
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
        v11 = v37;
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
          v35 = -1;
          if ( (*a3 & 0x20) != 0 )
          {
            v20 = a3[7];
            v21 = -1;
            if ( v20 <= 0x64 )
            {
              v35 = a3[7];
              v21 = v20;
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
          v39 = 0LL;
          if ( (v12 & 0x3000) != 0x3000 )
          {
            v27 = 0;
            v28 = 0;
            if ( (v12 & 0x1000) != 0 )
            {
              v39 = 0x400000008LL;
              v27 = 4;
              v28 = 8;
            }
            if ( (v12 & 0x2000) != 0 )
            {
              HIDWORD(v39) = v27 | 8;
              LODWORD(v39) = v28 | 4;
            }
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
            v29 = &v35;
            if ( v35 == -1 )
              v29 = 0LL;
            p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
            if ( RelativeGrowthPercentage == -1 )
              p_RelativeGrowthPercentage = 0LL;
            v31 = &v37;
            if ( v37 == -1 )
              v31 = 0LL;
            v32 = &v38;
            if ( v38 == -1 )
              v32 = 0LL;
            TxfUpdateTopsMetadataStream(
              a1,
              *(_QWORD *)(a2 + 288),
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              v32,
              v31,
              p_RelativeGrowthPercentage,
              v29,
              (_WORD *)(((unsigned __int64)v43 + 38) & -(__int64)((*a3 & 0x400) != 0)),
              (_DWORD *)&v39 + 1,
              &v39);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            NtfsCleanupIrpContext(a1, 0, v33);
            v6 = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = 0;
            return (unsigned int)v6;
          }
          v6 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v6;
          v13 = 2648151LL;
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
