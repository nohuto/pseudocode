/*
 * XREFs of NtfsAreClustersProtected @ 0x1C0025990
 * Callers:
 *     NtfsUnprotectClusters @ 0x1C0025910 (NtfsUnprotectClusters.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAreClustersProtected(BASE_MCB *a1, LONGLONG a2, LONGLONG a3)
{
  LONGLONG v5; // [rsp+50h] [rbp+8h] BYREF
  LONGLONG v6; // [rsp+68h] [rbp+20h] BYREF

  return FsRtlLookupBaseMcbEntry(a1 + 77, a2, &v5, &v6, 0LL, 0LL, 0LL) && v5 != -1 && v6 >= a3;
}
