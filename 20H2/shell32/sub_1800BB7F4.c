/*
 * XREFs of sub_1800BB7F4 @ 0x1800BB7F4
 * Callers:
 *     sub_1800BB770 @ 0x1800BB770 (sub_1800BB770.c)
 *     sub_1803A3130 @ 0x1803A3130 (sub_1803A3130.c)
 *     sub_1803A32F0 @ 0x1803A32F0 (sub_1803A32F0.c)
 *     sub_1803A3440 @ 0x1803A3440 (sub_1803A3440.c)
 *     sub_1803A34E0 @ 0x1803A34E0 (sub_1803A34E0.c)
 *     sub_1803A3530 @ 0x1803A3530 (sub_1803A3530.c)
 *     sub_1803A36A0 @ 0x1803A36A0 (sub_1803A36A0.c)
 *     sub_1803A3740 @ 0x1803A3740 (sub_1803A3740.c)
 *     sub_1803A3A40 @ 0x1803A3A40 (sub_1803A3A40.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 * Callees:
 *     sub_180030BE8 @ 0x180030BE8 (sub_180030BE8.c)
 *     sub_180031CE4 @ 0x180031CE4 (sub_180031CE4.c)
 *     sub_180046B78 @ 0x180046B78 (sub_180046B78.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

__int64 __fastcall sub_1800BB7F4(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  unsigned int *v4; // rcx
  unsigned int v5; // esi

  v2 = 1;
  v3 = SHCORE_130(44LL);
  if ( !*(_DWORD *)(a1 + 32) || v3 > *(_DWORD *)(a1 + 36) )
  {
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = v3;
    v4 = *(unsigned int **)(a1 + 64);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( v4 )
    {
      sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( (unsigned int)sub_1800E0648(a1 + 64, v5) )
    {
      v2 = sub_180031CE4(a1);
      if ( v2 >= 0 )
      {
        v2 = sub_180046B78(a1);
        if ( v2 >= 0 )
        {
          sub_180030BE8(a1, 0LL);
          *(_DWORD *)(a1 + 32) = 1;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
