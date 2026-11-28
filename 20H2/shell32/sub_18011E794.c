/*
 * XREFs of sub_18011E794 @ 0x18011E794
 * Callers:
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 * Callees:
 *     sub_18011DF30 @ 0x18011DF30 (sub_18011DF30.c)
 */

__int64 *__fastcall sub_18011E794(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // cf
  unsigned __int64 v5; // r11
  __int64 v6; // r9
  _WORD *v7; // rdi
  unsigned __int64 i; // rcx

  v3 = a1[2];
  if ( a2 > a1[3] - v3 )
    return sub_18011DF30(a1, a2, 0LL, a2);
  v4 = (unsigned __int64)a1[3] < 8;
  v5 = v3 + a2;
  a1[2] = v3 + a2;
  v6 = (__int64)a1;
  if ( !v4 )
    v6 = *a1;
  v7 = (_WORD *)(v6 + 2 * v3);
  if ( a2 )
  {
    for ( i = a2; i; --i )
      *v7++ = 0;
  }
  *(_WORD *)(v6 + 2 * v5) = 0;
  return a1;
}
