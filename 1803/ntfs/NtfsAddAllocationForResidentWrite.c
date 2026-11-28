/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x1C00145B0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v11; // di
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rcx
  const void *v15; // rsi
  PVOID PoolWithTag; // rbx
  int v17; // eax
  int v19; // [rsp+28h] [rbp-C0h]
  int v20; // [rsp+30h] [rbp-B8h]
  int v21; // [rsp+38h] [rbp-B0h]
  int v22; // [rsp+40h] [rbp-A8h]
  _QWORD v23[12]; // [rsp+60h] [rbp-88h] BYREF

  v11 = 0;
  memset(v23, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 168),
                           (PCUNICODE_STRING)(a4 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v23)
    && (*(_DWORD *)(a4 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2495953, v12, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002615D1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2495953LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 2495953LL);
  }
  v13 = v23[0];
  if ( (unsigned int)NumberOfBytes + a5 > *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL)
                                        + ((*(_DWORD *)(v23[0] + 16LL) + 7) & 0xFFFFFFF8)
                                        - *(_DWORD *)(v23[1] + 24LL) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v17 = *(_DWORD *)(a1 + 8);
      if ( (v17 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 8) = v17 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 168) + 104LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2496006LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496006LL);
          }
        }
      }
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 168), (__int64)v23);
    v11 = 1;
  }
  else
  {
    LOBYTE(v22) = 0;
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 0;
    LOBYTE(v19) = 1;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(a4 + 168),
      (unsigned int)(a5 + NumberOfBytes),
      0LL,
      0,
      v19,
      v20,
      v21,
      v22,
      v23);
    *(_DWORD *)(a4 + 24) = (a5 + NumberOfBytes + 7) & 0xFFFFFFF8;
    *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
    if ( (*(_DWORD *)(a1 + 8) & 8) == 0 && !a8 )
    {
      v15 = (const void *)NtfsMapUserBufferNoRaise(a2, 16LL);
      if ( v15 )
      {
        PoolWithTag = 0LL;
        if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5746744Eu);
          if ( memcmp(PoolWithTag, v15, (unsigned int)NumberOfBytes) )
            memmove(PoolWithTag, v15, (unsigned int)NumberOfBytes);
          v15 = PoolWithTag;
        }
        memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v15, (unsigned int)NumberOfBytes);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  NtfsCleanupAttributeContext(v14, v23);
  return v11;
}
