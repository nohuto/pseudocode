/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C011A850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C011A880 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
