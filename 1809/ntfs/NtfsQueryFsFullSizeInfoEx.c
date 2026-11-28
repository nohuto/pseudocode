/*
 * XREFs of NtfsQueryFsFullSizeInfoEx @ 0x1C024C288
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C01314B0 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0059E60 (NtfsGatherAllocationInformationEx.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfoEx(_QWORD *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  memset(a3, 0, 0x60uLL);
  NtfsGatherAllocationInformationEx(a1, a2, a3);
  a3[22] = *(_DWORD *)(a2 + 348) / *(_DWORD *)(a2 + 356);
  a3[23] = *(_DWORD *)(a2 + 356);
  *a4 -= 96;
  return 0LL;
}
