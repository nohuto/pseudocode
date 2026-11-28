/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C00227FC
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0023030 (NtfsMapUserBufferNoRaise.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00C018C (NtfsConvertToNonresident.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v8; // r13
  char v12; // di
  int v13; // r9d
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  const void *v17; // rsi
  PVOID PoolWithTag; // rbx
  int v20; // [rsp+28h] [rbp-C0h]
  int v21; // [rsp+30h] [rbp-B8h]
  int v22; // [rsp+38h] [rbp-B0h]
  int v23; // [rsp+40h] [rbp-A8h]
  int v24[24]; // [rsp+60h] [rbp-88h] BYREF

  v12 = 0;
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495949, v13, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002615CDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495949LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2495949LL);
    goto LABEL_27;
  }
  v8 = *(_QWORD *)v24;
  v14 = NumberOfBytes;
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
                                        + ((*(_DWORD *)(*(_QWORD *)v24 + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(*(_QWORD *)&v24[2] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) != 0
      || (v15 = *(_DWORD *)(a1 + 12), (v15 & 0x100) != 0)
      || !*(_QWORD *)(a4 + 16)
      || (*(_DWORD *)(a1 + 12) = v15 | 0x100,
          ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 112LL))) )
    {
      if ( !a7 && (*(_DWORD *)(a1 + 12) & 8) == 0 )
        goto LABEL_9;
      goto LABEL_22;
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_21:
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496002LL);
LABEL_22:
      v12 = 1;
LABEL_9:
      LOBYTE(v14) = v12;
      NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), v8, v14, v24);
      v12 = 1;
      goto LABEL_28;
    }
LABEL_27:
    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2496002LL);
    goto LABEL_21;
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
  *(_DWORD *)(a4 + 24) = (a5 + NumberOfBytes + 7) & 0xFFFFFFF8;
  *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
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
      memmove((void *)(a5 + v8 + *(unsigned __int16 *)(v8 + 20)), v17, (unsigned int)NumberOfBytes);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_28:
  NtfsCleanupAttributeContext(v16, v24);
  return v12;
}
