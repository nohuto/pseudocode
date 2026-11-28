/*
 * XREFs of NtfsAcquireSharedStorageReserveTable @ 0x1C0033220
 * Callers:
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveTable(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9728), 1u);
}
