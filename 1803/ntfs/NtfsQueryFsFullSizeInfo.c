/*
 * XREFs of NtfsQueryFsFullSizeInfo @ 0x1C011A140
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsGatherAllocationInformation @ 0x1C011A718 (NtfsGatherAllocationInformation.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfo(int a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  memset(a3, 0, 0x20uLL);
  NtfsGatherAllocationInformation(a1, a2, (__int64)(a3 + 4));
  a3[6] = *(_DWORD *)(a2 + 348) / *(_DWORD *)(a2 + 356);
  a3[7] = *(_DWORD *)(a2 + 356);
  *a4 -= 32;
  return 0LL;
}
