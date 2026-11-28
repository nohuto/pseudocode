/*
 * XREFs of sub_18012302C @ 0x18012302C
 * Callers:
 *     sub_180122D8C @ 0x180122D8C (sub_180122D8C.c)
 * Callees:
 *     sub_180120EDC @ 0x180120EDC (sub_180120EDC.c)
 *     sub_18012321C @ 0x18012321C (sub_18012321C.c)
 *     sub_18012339C @ 0x18012339C (sub_18012339C.c)
 *     sub_180123434 @ 0x180123434 (sub_180123434.c)
 */

_QWORD *__fastcall sub_18012302C(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *result; // rax
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  if ( 2 * v5 > (unsigned __int64)((__int64)(a1[5] - a1[3]) >> 3) )
  {
    if ( (unsigned __int64)(2 * v5) > 0x1FFFFFFFFFFFFFFFLL )
      sub_18012339C();
    sub_18012321C(a1 + 3, 2 * v5);
  }
  v9[0] = a1[1];
  sub_180123434(a1 + 3, 2 * v5, v9);
  a1[7] = v5;
  a1[6] = v5 - 1;
  result = (_QWORD *)a1[1];
  if ( (_QWORD *)*result != result )
  {
    v7 = (__int64 *)result[1];
    do
    {
      v8 = *(__int64 **)a1[1];
      result = (_QWORD *)sub_180120EDC(a1, (__int64)v9, (__int64)(v8 + 2), v8);
    }
    while ( v8 != v7 );
  }
  return result;
}
