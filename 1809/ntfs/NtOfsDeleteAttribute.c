/*
 * XREFs of NtOfsDeleteAttribute @ 0x1C024A598
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1C0044554 (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x1C0252E78 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 */

void __fastcall NtOfsDeleteAttribute(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int *v8[12]; // [rsp+50h] [rbp-78h] BYREF

  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  memset(v8, 0, 0x58uLL);
  if ( *(_DWORD *)(a3 + 240) == 256 )
  {
    if ( NtfsLookupInFileRecord(
           (__int64)a1,
           a2,
           (_DWORD *)(a2 + 8),
           256,
           (PCUNICODE_STRING)(a3 + 248),
           0LL,
           0,
           0LL,
           0,
           (__int64)v8)
      && *((_BYTE *)v8[0] + 8) )
    {
      NtfsDeleteAllocation((__int64)a1, 0LL, (struct _CC_FILE_SIZES *)a3, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
    }
    NtfsCleanupAttributeContext(v6, v8);
    memset(v8, 0, 0x58uLL);
    NtfsLookupInFileRecord(
      (__int64)a1,
      a2,
      (_DWORD *)(a2 + 8),
      *(_DWORD *)(a3 + 240),
      (PCUNICODE_STRING)(a3 + 248),
      0LL,
      1,
      0LL,
      0,
      (__int64)v8);
    NtfsDeleteAttributeRecord(a1, a2, 7, v8);
    *(_DWORD *)(a3 + 496) |= 0x40u;
  }
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
  NtfsCleanupAttributeContext(v7, v8);
}
