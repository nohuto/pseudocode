/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C01555E8
 * Callers:
 *     NtfsAddLink @ 0x1C011E5D0 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C0277CC0 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsGenerateDosName @ 0x1C015573C (NtfsGenerateDosName.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rcx
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v13[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v13, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, (int)PoolWithTag, a6, a7, a8);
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
    v13);
  NtfsAddIndexEntry(a1, a2, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v11, v13);
}
