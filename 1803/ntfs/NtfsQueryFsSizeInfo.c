/*
 * XREFs of NtfsQueryFsSizeInfo @ 0x1C011A6AC
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsGatherAllocationInformation @ 0x1C011A718 (NtfsGatherAllocationInformation.c)
 */

__int64 __fastcall NtfsQueryFsSizeInfo(int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  NtfsGatherAllocationInformation(a1, a2, (__int64)&v8);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 348) / *(_DWORD *)(a2 + 356);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a2 + 356);
  *a4 -= 24;
  return 0LL;
}
