/*
 * XREFs of NtfsAddDosOnlyName @ 0x1C01094EC
 * Callers:
 *     NtfsAddLink @ 0x1C014E230 (NtfsAddLink.c)
 *     TxfResolveShortNameConflict @ 0x1C02764E8 (TxfResolveShortNameConflict.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsGenerateDosName @ 0x1C0109640 (NtfsGenerateDosName.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C014E99C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 */

__int64 __fastcall NtfsAddDosOnlyName(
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
  int v13; // [rsp+30h] [rbp-98h]
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  _BYTE v16[96]; // [rsp+60h] [rbp-68h] BYREF

  memset(v16, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, (int)PoolWithTag, a6, a7, a8);
  LOWORD(v13) = 0;
  NtfsCreateAttributeWithValue(a1, a3, 48LL, 0LL, PoolWithTag, 2 * PoolWithTag[64] + 66, v13, PoolWithTag, a5, v16);
  NtfsAddIndexEntry(a1, a2, (int)PoolWithTag, a3 + 8, 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  return NtfsCleanupAttributeContext(v11, v16);
}
