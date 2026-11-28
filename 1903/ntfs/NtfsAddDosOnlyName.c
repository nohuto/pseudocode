/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C01436C0
 * Callers:
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C024C44C (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsGenerateDosName @ 0x1C0143810 (NtfsGenerateDosName.c)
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
  char *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v14[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, a2, a3, a4, (__int64)PoolWithTag, a6, a7, a8);
  NtfsCreateAttributeWithValue(
    a1,
    a3,
    48,
    0LL,
    PoolWithTag,
    2 * (unsigned __int8)PoolWithTag[64] + 66,
    0,
    (__int64)PoolWithTag,
    a5,
    v14);
  NtfsAddIndexEntry(
    a1,
    a2,
    (__int64)PoolWithTag,
    2 * (unsigned __int8)PoolWithTag[64] + 66,
    (_QWORD *)(a3 + 8),
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v12, v14);
}
