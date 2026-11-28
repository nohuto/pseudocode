/*
 * XREFs of sub_1800BBEB0 @ 0x1800BBEB0
 * Callers:
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     sub_18027B370 @ 0x18027B370 (sub_18027B370.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_180346E5C @ 0x180346E5C (sub_180346E5C.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_1803EA7E0 @ 0x1803EA7E0 (sub_1803EA7E0.c)
 *     sub_1803FAABC @ 0x1803FAABC (sub_1803FAABC.c)
 *     sub_1804732FC @ 0x1804732FC (sub_1804732FC.c)
 *     sub_18049F7F0 @ 0x18049F7F0 (sub_18049F7F0.c)
 *     sub_18049F890 @ 0x18049F890 (sub_18049F890.c)
 *     sub_18049F960 @ 0x18049F960 (sub_18049F960.c)
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 *     sub_1805082B4 @ 0x1805082B4 (sub_1805082B4.c)
 *     sub_180524E7C @ 0x180524E7C (sub_180524E7C.c)
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BBEB0(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
