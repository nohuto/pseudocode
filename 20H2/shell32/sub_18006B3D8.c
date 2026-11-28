/*
 * XREFs of sub_18006B3D8 @ 0x18006B3D8
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 * Callees:
 *     sub_18006B450 @ 0x18006B450 (sub_18006B450.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

__int64 __fastcall sub_18006B3D8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  void *v4; // rcx

  v2 = a1 + 1064;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = -1;
    result = sub_18006B450(v2, 0LL);
  }
  *(_DWORD *)(a1 + 168) = 0;
  v4 = *(void **)(a1 + 160);
  if ( v4 )
  {
    result = sub_1800A75B0(v4);
    *(_QWORD *)(a1 + 160) = 0LL;
  }
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = -1;
  return result;
}
