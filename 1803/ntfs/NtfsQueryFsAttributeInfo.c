/*
 * XREFs of NtfsQueryFsAttributeInfo @ 0x1C011A7F4
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C011A1C4 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 */

__int64 __fastcall NtfsQueryFsAttributeInfo(__int64 a1, int *a2, unsigned int *a3)
{
  unsigned int v3; // ebp
  unsigned int v7; // r14d
  int v8; // edx
  int v9; // ecx
  int v10; // edx
  unsigned __int8 v11; // r8
  int v12; // ecx

  *a3 -= 12;
  v3 = 8;
  if ( *a3 < 8 )
  {
    v7 = -2147483643;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2360146LL);
    v3 = *a3;
  }
  else
  {
    v7 = 0;
  }
  v8 = 29622799;
  *a2 = 29622799;
  if ( (*(_DWORD *)(a1 + 24) & 0x40000) != 0 || (v8 = 29622815, *a2 = 29622815, (*(_DWORD *)(a1 + 24) & 0x40000) != 0) )
  {
    v8 |= 0x20000000u;
    *a2 = v8;
  }
  v9 = v8;
  if ( *(_BYTE *)(a1 + 762) >= 3u && (dword_1C0087210 & 0x1000000) == 0 && (*(_DWORD *)(a1 + 24) & 0x100000) == 0 )
  {
    v9 = v8 | 0x200000;
    *a2 = v8 | 0x200000;
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    v9 |= 0x20u;
    *a2 = v9;
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v9 |= 0x10000u;
    *a2 = v9;
  }
  v10 = v9;
  if ( *(_BYTE *)(a1 + 762) >= 2u && (dword_1C0087210 & 0x80u) != 0 && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
  {
    v10 = v9 | 0x20000;
    *a2 = v9 | 0x20000;
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v10 |= 0x80u;
    *a2 = v10;
  }
  v11 = *(_BYTE *)(a1 + 762);
  v12 = v10;
  if ( v11 >= 2u && (*(_DWORD *)(a1 + 24) & 0x40000) == 0 )
  {
    v12 = v10 | 0x40;
    *a2 = v10 | 0x40;
    v11 = *(_BYTE *)(a1 + 762);
  }
  if ( v11 >= 2u )
  {
    v12 |= 0x2000000u;
    *a2 = v12;
  }
  if ( !*(_BYTE *)(a1 + 760) )
  {
    v12 &= ~0x10u;
    *a2 = v12;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x2000000) != 0 )
  {
    v12 |= 0x80000u;
    *a2 = v12;
  }
  if ( *(_QWORD *)(a1 + 192) )
    *a2 = v12 | 0x400;
  a2[1] = 255;
  a2[2] = v3;
  memmove(a2 + 3, L"NTFS", v3);
  *a3 -= v3;
  return v7;
}
