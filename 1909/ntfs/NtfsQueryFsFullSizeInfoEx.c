/*
 * XREFs of NtfsQueryFsFullSizeInfoEx @ 0x1C0257454
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C014E530 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfoEx(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  memset(a3, 0, 0x60uLL);
  NtfsGatherAllocationInformationEx(a1, a2, a3);
  a3[22] = *(_DWORD *)(a2 + 356) / *(_DWORD *)(a2 + 364);
  a3[23] = *(_DWORD *)(a2 + 364);
  *a4 -= 96;
  return 0LL;
}
