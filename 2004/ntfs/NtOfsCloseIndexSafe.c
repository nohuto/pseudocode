/*
 * XREFs of NtOfsCloseIndexSafe @ 0x1C016B2C8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C016A034 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 */

__int64 __fastcall NtOfsCloseIndexSafe(__int64 a1, __int64 *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 result; // rax

  v3 = a1;
  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    result = NtfsDecrementCloseCounts(v3, *a2, 0LL, 1, 0, 0, 0LL);
    *a2 = 0LL;
  }
  return result;
}
