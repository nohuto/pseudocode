/*
 * XREFs of NtfsAreClustersUnprotected @ 0x1C001E6F0
 * Callers:
 *     NtfsProtectClusters @ 0x1C001DE74 (NtfsProtectClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C013FAFC (NtfsPreAllocateClusters.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersUnprotected(__int64 a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  return !FsRtlLookupBaseMcbEntry((PBASE_MCB)(a1 + 1864), a2, &v5, &v6, 0LL, 0LL, 0LL) || v5 == -1 && v6 >= a3;
}
