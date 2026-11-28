/*
 * XREFs of NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01B6470
 * Callers:
 *     NtfsFillStatLxInfo @ 0x1C01B654C (NtfsFillStatLxInfo.c)
 *     NtfsQueryStatInfo @ 0x1C01D5388 (NtfsQueryStatInfo.c)
 * Callees:
 *     TxfGetCurrentFileInfo @ 0x1C011700C (TxfGetCurrentFileInfo.c)
 *     NtfsGetFileAttributesForScb @ 0x1C011E6FC (NtfsGetFileAttributesForScb.c)
 *     NtfsGetFileLinkCount @ 0x1C01B6A54 (NtfsGetFileLinkCount.c)
 *     NtfsGetFileSizes @ 0x1C01B6A7C (NtfsGetFileSizes.c)
 */

__int64 __fastcall NtfsFillStatInfoWithoutEffectiveAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a2 = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a3 + 192);
  *(_QWORD *)(a2 + 8) = *a5;
  *(_QWORD *)(a2 + 24) = a5[1];
  *(_QWORD *)(a2 + 32) = a5[2];
  *(_DWORD *)(a2 + 56) = NtfsGetFileAttributesForScb(a4, (__int64)a5);
  *(_DWORD *)(a2 + 64) = NtfsGetFileLinkCount(a1, a3, a7);
  NtfsGetFileSizes(a1, a4, a8, v13);
  *(_QWORD *)(a2 + 40) = v13[0];
  *(_QWORD *)(a2 + 48) = v13[1];
  result = 0LL;
  if ( (*(_DWORD *)(a2 + 56) & 0x400) != 0 )
    result = TxfGetCurrentFileInfo(a1, a3, 0, 0, 0LL);
  *(_DWORD *)(a2 + 60) = result;
  return result;
}
