/*
 * XREFs of TxfFsctlQueryRmInformation @ 0x1C00DC924
 * Callers:
 *     TxfFsctl @ 0x1C00DB49C (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireSharedVcbMounted @ 0x1C00084E4 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfReadRmRootFlags @ 0x1C00DD494 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlQueryRmInformation(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v9; // r12
  __int64 v10; // r15
  struct _CLFS_MGMT_POLICY *PoolWithTag; // r13
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  NTSTATUS LogFileInformation; // r14d
  ULONG Containers; // eax
  ULONG v20; // eax
  ULONG v21; // eax
  __int64 v22; // rdx
  __int64 i; // rcx
  NTSTATUS v24; // eax
  ULONG *v25; // r12
  ULONG v26; // edx
  unsigned __int64 v27; // rbx
  ULONG Size; // [rsp+30h] [rbp-128h] BYREF
  NTSTATUS Size_4; // [rsp+34h] [rbp-124h]
  ULONG ReturnLength; // [rsp+38h] [rbp-120h] BYREF
  struct _CLFS_MGMT_POLICY *v32; // [rsp+40h] [rbp-118h]
  int v33; // [rsp+48h] [rbp-110h]
  int v34; // [rsp+4Ch] [rbp-10Ch]
  int v35; // [rsp+50h] [rbp-108h] BYREF
  PVOID P; // [rsp+58h] [rbp-100h]
  ULONG pcbInfoBuffer; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v38; // [rsp+64h] [rbp-F4h]
  __int64 v39; // [rsp+68h] [rbp-F0h]
  __int64 v40; // [rsp+70h] [rbp-E8h]
  __int64 v41; // [rsp+78h] [rbp-E0h]
  _DWORD *v42; // [rsp+80h] [rbp-D8h]
  __int64 TransactionManagerInformation; // [rsp+88h] [rbp-D0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+90h] [rbp-C8h] BYREF

  v38 = a3;
  v9 = a5;
  v42 = a5;
  v10 = *(_QWORD *)(a2 + 312);
  v39 = v10;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  pcbInfoBuffer = 120;
  v35 = 0;
  PoolWithTag = 0LL;
  v32 = 0LL;
  P = 0LL;
  TransactionManagerInformation = 0LL;
  ReturnLength = 0;
  v33 = 0;
  v34 = 0;
  if ( a4 && a3 >= 0xB0 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL), 1u);
    if ( *(_QWORD *)(v10 + 496) )
    {
      memset(a4, 0, a3);
      v13 = *(_DWORD *)(v10 + 132);
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
              a4[19] = 3;
          }
          else
          {
            a4[19] = 2;
          }
        }
        else
        {
          a4[19] = 1;
        }
      }
      else
      {
        a4[19] = 0;
      }
      NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a2 + 96), v12);
      NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
      TxfReadRmRootFlags(a1, a2, &v35);
      NtfsReleaseFcbEx(a1, a2, 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL));
      if ( (v35 & 0x200000) != 0 )
        a4[17] |= 0x4000u;
      else
        a4[17] |= 0x8000u;
      v16 = a4[17];
      if ( (*(_DWORD *)(v10 + 128) & 0x40000) != 0 )
        v17 = v16 | 0x20000;
      else
        v17 = v16 | 0x10000;
      a4[17] = v17;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsFlushBuffers(*(PVOID *)(v10 + 512));
      Size_4 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation >= 0 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v10 + 496), &pinfoBuffer, &pcbInfoBuffer);
        Size_4 = LogFileInformation;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( LogFileInformation >= 0 )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 2) = _InterlockedCompareExchange64(
                                  (volatile signed __int64 *)(v10 + 464),
                                  NtfsLarge0.QuadPart,
                                  NtfsLarge0.QuadPart);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v10 + 472));
          *((_QWORD *)a4 + 3) = pinfoBuffer.MinArchiveTailLsn.ullOffset;
          *((_QWORD *)a4 + 1) = pinfoBuffer.BaseLsn.ullOffset;
          if ( v10 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 6224LL) || (*(_DWORD *)(v10 + 128) & 0x10) == 0 )
            *((_WORD *)a4 + 36) = 1;
          else
            *((_WORD *)a4 + 36) = 2;
          a4[12] = pinfoBuffer.TotalContainers;
          Size = 24;
          PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
          v32 = PoolWithTag;
          memset(PoolWithTag, 0, sizeof(struct _CLFS_MGMT_POLICY));
          LogFileInformation = ClfsMgmtQueryPolicy(
                                 *(PLOG_FILE_OBJECT *)(v10 + 496),
                                 ClfsMgmtPolicyMaximumSize,
                                 PoolWithTag,
                                 &Size);
          Size_4 = LogFileInformation;
          if ( LogFileInformation == -1073741789 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
            v32 = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMaximumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
          }
          if ( LogFileInformation < 0 )
          {
            if ( LogFileInformation == -1072037867 )
            {
              a4[17] |= 0x80u;
              a4[13] = 0;
              LogFileInformation = 0;
              Size_4 = 0;
            }
          }
          else
          {
            Containers = PoolWithTag->PolicyParameters.MaximumSize.Containers;
            if ( Containers == -1 )
            {
              a4[17] |= 0x80u;
              a4[13] = 0;
            }
            else
            {
              a4[13] = Containers;
            }
          }
          if ( LogFileInformation >= 0 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            v32 = 0LL;
            Size = 24;
            PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
            v32 = PoolWithTag;
            memset(PoolWithTag, 0, Size);
            LogFileInformation = ClfsMgmtQueryPolicy(
                                   *(PLOG_FILE_OBJECT *)(v10 + 496),
                                   ClfsMgmtPolicyMinimumSize,
                                   PoolWithTag,
                                   &Size);
            Size_4 = LogFileInformation;
            if ( LogFileInformation == -1073741789 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
              v32 = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyMinimumSize,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
            }
            if ( LogFileInformation < 0 )
            {
              if ( LogFileInformation == -1072037867 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
                LogFileInformation = 0;
                Size_4 = 0;
              }
            }
            else
            {
              v20 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              if ( v20 == -1 )
              {
                a4[17] |= 0x100u;
                a4[14] = 0;
              }
              else
              {
                a4[14] = v20;
              }
            }
            if ( LogFileInformation >= 0 )
            {
              ExFreePoolWithTag(PoolWithTag, 0);
              v32 = 0LL;
              Size = 24;
              PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
              v32 = PoolWithTag;
              memset(PoolWithTag, 0, Size);
              LogFileInformation = ClfsMgmtQueryPolicy(
                                     *(PLOG_FILE_OBJECT *)(v10 + 496),
                                     ClfsMgmtPolicyAutoShrink,
                                     PoolWithTag,
                                     &Size);
              Size_4 = LogFileInformation;
              if ( LogFileInformation == -1073741789 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
                v32 = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyAutoShrink,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
              }
              if ( LogFileInformation >= 0 )
              {
                a4[16] = PoolWithTag->PolicyParameters.MaximumSize.Containers;
              }
              else if ( LogFileInformation == -1072037867 )
              {
                a4[16] = 0;
                LogFileInformation = 0;
                Size_4 = 0;
              }
              if ( LogFileInformation >= 0 )
              {
                ExFreePoolWithTag(PoolWithTag, 0);
                v32 = 0LL;
                *((_QWORD *)a4 + 4) = pinfoBuffer.TotalAvailable / pinfoBuffer.TotalContainers;
                Size = 24;
                PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x18uLL, 0x3066744Eu);
                v32 = PoolWithTag;
                memset(PoolWithTag, 0, Size);
                LogFileInformation = ClfsMgmtQueryPolicy(
                                       *(PLOG_FILE_OBJECT *)(v10 + 496),
                                       ClfsMgmtPolicyGrowthRate,
                                       PoolWithTag,
                                       &Size);
                Size_4 = LogFileInformation;
                if ( LogFileInformation == -1073741789 )
                {
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = (struct _CLFS_MGMT_POLICY *)ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x3066744Eu);
                  v32 = PoolWithTag;
                  memset(PoolWithTag, 0, Size);
                  LogFileInformation = ClfsMgmtQueryPolicy(
                                         *(PLOG_FILE_OBJECT *)(v10 + 496),
                                         ClfsMgmtPolicyGrowthRate,
                                         PoolWithTag,
                                         &Size);
                  Size_4 = LogFileInformation;
                }
                if ( LogFileInformation >= 0 )
                {
                  v21 = PoolWithTag->PolicyParameters.MaximumSize.Containers;
                  if ( v21 )
                  {
                    a4[15] = v21;
                    a4[17] |= 0x10u;
                  }
                  else
                  {
                    a4[15] = PoolWithTag->PolicyParameters.GrowthRate.RelativeGrowthPercentage;
                    a4[17] |= 0x20u;
                  }
                  ExFreePoolWithTag(PoolWithTag, 0);
                  PoolWithTag = 0LL;
                  v32 = 0LL;
                  *((_QWORD *)a4 + 10) = pinfoBuffer.TotalAvailable;
                  *((_QWORD *)a4 + 11) = pinfoBuffer.CurrentAvailable;
                  *(_OWORD *)(a4 + 38) = *(_OWORD *)(v10 + 672);
                  *((_QWORD *)a4 + 12) = (unsigned int)(*(_DWORD *)(v10 + 320) << 12);
                  *((_QWORD *)a4 + 13) = (unsigned int)((*(_DWORD *)(v10 + 320) - *(_DWORD *)(v10 + 300)) << 12);
                  *((_QWORD *)a4 + 14) = *(unsigned int *)(v10 + 236);
                  *((_QWORD *)a4 + 17) = *(_QWORD *)(v10 + 256);
                  *((_QWORD *)a4 + 15) = *(_QWORD *)(v10 + 264);
                  *((_QWORD *)a4 + 16) = *(_QWORD *)(v10 + 272);
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 160), 1u);
                  v34 = 1;
                  v22 = 0LL;
                  v40 = 0LL;
                  for ( i = *(_QWORD *)(v10 + 152); i; i = *(_QWORD *)(i + 104) )
                  {
                    if ( *(_QWORD *)(i + 232)
                      && (*(_DWORD *)(i + 16) & 0x4000000) == 0
                      && (!v22 || *(_QWORD *)(i + 376) < *(_QWORD *)(v22 + 376)) )
                    {
                      v22 = i;
                      v40 = i;
                    }
                  }
                  if ( v22 )
                  {
                    v41 = MEMORY[0xFFFFF78000000014];
                    *((_QWORD *)a4 + 18) = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v40 + 376)) / 10000LL;
                    PoolWithTag = v32;
                  }
                  else
                  {
                    *((_QWORD *)a4 + 18) = 0LL;
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 160));
                  v34 = 0;
                  KeWaitForSingleObject(*(PVOID *)(v10 + 544), Executive, 0, 0, 0LL);
                  v33 = 1;
                  *((_QWORD *)a4 + 5) = *(_QWORD *)(v10 + 536);
                  KeReleaseMutex(*(PRKMUTEX *)(v10 + 544), 0);
                  v33 = 0;
                  *a4 = 176;
                  v24 = ZwQueryInformationTransactionManager(
                          *(HANDLE *)(v10 + 664),
                          TransactionManagerLogPathInformation,
                          &TransactionManagerInformation,
                          8u,
                          &ReturnLength);
                  Size_4 = v24;
                  LogFileInformation = -2147483643;
                  if ( v24 >= 0 || v24 == -1073741789 || v24 == -2147483643 )
                  {
                    v25 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, ReturnLength, 0x3066744Eu);
                    P = v25;
                    Size_4 = ZwQueryInformationTransactionManager(
                               *(HANDLE *)(v10 + 664),
                               TransactionManagerLogPathInformation,
                               v25,
                               ReturnLength,
                               0LL);
                    if ( Size_4 < 0 || (v26 = ReturnLength, v38 < (unsigned __int64)ReturnLength + 178) )
                    {
                      a4[42] = 0;
                      *a4 = ReturnLength + 178;
                      ReturnLength = 0;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2689401LL);
                      Size_4 = -2147483643;
                      PoolWithTag = v32;
                      v25 = (ULONG *)P;
                    }
                    else
                    {
                      *a4 = ReturnLength + 176;
                      LogFileInformation = 0;
                      Size_4 = 0;
                      if ( *v25 < v26 )
                        v26 = *v25;
                      v27 = v26;
                      ReturnLength = v26;
                      memmove(a4 + 44, v25 + 1, v26);
                      *((_WORD *)a4 + (v27 >> 1) + 88) = 0;
                      ReturnLength += 2;
                      a4[42] = 176;
                    }
                    ExFreePoolWithTag(v25, 0);
                    P = 0LL;
                    v9 = v42;
                  }
                  else
                  {
                    ReturnLength = 0;
                    LogFileInformation = 0;
                    Size_4 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      LogFileInformation = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2688867LL);
      Size_4 = -1072103419;
      PoolWithTag = v32;
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( P )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 912LL));
    *v9 = ReturnLength + 176;
    return (unsigned int)LogFileInformation;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 2688847LL);
    return 3221225507LL;
  }
}
