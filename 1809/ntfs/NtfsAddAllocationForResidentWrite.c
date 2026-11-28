/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C0003124
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0003A10 (NtfsMapUserBufferNoRaise.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SIZE_T NumberOfBytes,
        char a7,
        char a8)
{
  char v11; // bl
  int v12; // r9d
  __int64 v13; // r15
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  const void *v17; // rsi
  PVOID PoolWithTag; // rdi
  int v20; // [rsp+28h] [rbp-C0h]
  int v21; // [rsp+30h] [rbp-B8h]
  int v22; // [rsp+38h] [rbp-B0h]
  int v23; // [rsp+40h] [rbp-A8h]
  int v24[24]; // [rsp+60h] [rbp-88h] BYREF

  v11 = 0;
  memset(v24, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v24)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496065, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900261641LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2496065LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2496065LL);
  }
  v13 = *(_QWORD *)v24;
  v14 = a5;
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
                                        + ((*(_DWORD *)(*(_QWORD *)v24 + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(*(_QWORD *)&v24[2] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v15 = *(_DWORD *)(a1 + 8);
      if ( (v15 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 8) = v15 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 112LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2496118LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496118LL);
          }
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 8) & 8) != 0 )
      v11 = 1;
    LOBYTE(v14) = v11;
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), v13, v14, v24);
    goto LABEL_12;
  }
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 0;
  LOBYTE(v21) = 0;
  LOBYTE(v20) = 1;
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    *(_QWORD *)(a4 + 168),
    (unsigned int)(a5 + NumberOfBytes),
    0LL,
    0,
    v20,
    v21,
    v22,
    v23,
    v24);
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_4116159801_62589731_FeatureDescriptorDetails) )
  {
    v13 = *(_QWORD *)v24;
    if ( *(_BYTE *)(*(_QWORD *)v24 + 8LL) )
    {
LABEL_12:
      v11 = 1;
      goto LABEL_25;
    }
  }
  *(_DWORD *)(a4 + 24) = (a5 + NumberOfBytes + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
  if ( (*(_DWORD *)(a1 + 8) & 8) == 0 && !a8 )
  {
    v17 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
    if ( v17 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
        if ( memcmp(PoolWithTag, v17, (unsigned int)NumberOfBytes) )
          memmove(PoolWithTag, v17, (unsigned int)NumberOfBytes);
        v17 = PoolWithTag;
      }
      memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v17, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_25:
  NtfsCleanupAttributeContext(v16, v24);
  return v11;
}
