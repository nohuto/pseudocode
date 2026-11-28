/*
 * XREFs of NtfsAcquireSharedStorageReserveTable @ 0x1C002F2D8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsQueryStorageReserve @ 0x1C0148F14 (NtfsQueryStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveTable(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9504), 1u);
}
