/*
 * XREFs of NtfsFillStatLxInfo @ 0x1C01B654C
 * Callers:
 *     NtfsQueryStatLxInfo @ 0x1C01D55C0 (NtfsQueryStatLxInfo.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsFillStatInfoWithoutEffectiveAccess @ 0x1C01B6470 (NtfsFillStatInfoWithoutEffectiveAccess.c)
 *     NtfsGetEffectiveAccess @ 0x1C01B6980 (NtfsGetEffectiveAccess.c)
 *     NtfsQueryLxMetadataEa @ 0x1C01D3D04 (NtfsQueryLxMetadataEa.c)
 */

__int64 __fastcall NtfsFillStatLxInfo(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int LxMetadataEa; // ebp
  int v16; // [rsp+28h] [rbp-30h]

  memset(a3, 0, 0x60uLL);
  NtfsFillStatInfoWithoutEffectiveAccess(a1, (__int64)a3, a4, a5, (_QWORD *)a6, v16, a9, a10);
  LxMetadataEa = 0;
  if ( (*(_DWORD *)(a6 + 48) & 0x40000) != 0 )
    LxMetadataEa = NtfsQueryLxMetadataEa(a1, a4, a7, a8, (__int64)a3);
  if ( (a3[18] & 4) == 0 )
    a3[17] = NtfsGetEffectiveAccess(a4, a2);
  if ( (unsigned __int16)(*(_WORD *)a5 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a5 + 168) + 16LL) & 0x400) != 0 )
    a3[18] |= 0x10u;
  return LxMetadataEa;
}
