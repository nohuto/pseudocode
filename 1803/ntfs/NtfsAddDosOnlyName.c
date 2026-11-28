/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C01167DC
 * Callers:
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C0217064 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsGenerateDosName @ 0x1C0116920 (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rcx
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  unsigned int *v14[12]; // [rsp+60h] [rbp-68h] BYREF

  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x4146744Eu);
  memset(v14, 0, 0x58uLL);
  NtfsGenerateDosName(a1, a2, a3, a4, (__int64)PoolWithTag, a6, a7, a8);
  NtfsCreateAttributeWithValue(
    a1,
    a3,
    0x30u,
    0LL,
    PoolWithTag,
    2 * PoolWithTag[64] + 66,
    0,
    (__int64)PoolWithTag,
    a5,
    v14);
  NtfsAddIndexEntry(a1, a2, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v14);
}
