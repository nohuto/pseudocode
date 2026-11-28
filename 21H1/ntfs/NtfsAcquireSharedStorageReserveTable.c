/*
 * XREFs of NtfsAcquireSharedStorageReserveTable @ 0x1C0033920
 * Callers:
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsQueryStorageReserve @ 0x1C015D994 (NtfsQueryStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveTable(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9728), 1u);
}
