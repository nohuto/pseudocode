/*
 * XREFs of sub_18023502C @ 0x18023502C
 * Callers:
 *     sub_180235600 @ 0x180235600 (sub_180235600.c)
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_18023630C @ 0x18023630C (sub_18023630C.c)
 */

__int64 __fastcall sub_18023502C(__int64 a1, __int64 a2, __int64 a3)
{
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = *(_DWORD *)a3;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a3 + 8);
  if ( *(_BYTE *)(a3 + 24) )
    sub_18023630C(a1, *(_QWORD *)(a3 + 16));
  else
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a3 + 16);
  sub_180048904(a1 + 32, a2, a1, 1);
  return a1;
}
