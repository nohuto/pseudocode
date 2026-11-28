/*
 * XREFs of sub_180095B98 @ 0x180095B98
 * Callers:
 *     sub_180095B28 @ 0x180095B28 (sub_180095B28.c)
 *     sub_1804DABA0 @ 0x1804DABA0 (sub_1804DABA0.c)
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 *     sub_1804DC79C @ 0x1804DC79C (sub_1804DC79C.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 *     sub_180566ADC @ 0x180566ADC (sub_180566ADC.c)
 *     sub_180566B88 @ 0x180566B88 (sub_180566B88.c)
 *     sub_1805675B4 @ 0x1805675B4 (sub_1805675B4.c)
 * Callees:
 *     sub_18006C81C @ 0x18006C81C (sub_18006C81C.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 */

__int64 __fastcall sub_180095B98(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax

  v3 = 0;
  v4 = sub_18006C81C(a1);
  if ( v4 )
  {
    v3 = 1;
    if ( a2 )
      *a2 = v4;
    else
      sub_180567228(v4);
  }
  else if ( a2 )
  {
    *a2 = 0LL;
  }
  return v3;
}
