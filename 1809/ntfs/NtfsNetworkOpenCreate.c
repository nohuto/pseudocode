/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C00CCC30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C00CCC60 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
