/*
 * XREFs of sub_18007D02C @ 0x18007D02C
 * Callers:
 *     sub_18007CF60 @ 0x18007CF60 (sub_18007CF60.c)
 * Callees:
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

_QWORD *__fastcall sub_18007D02C(__int64 a1, _QWORD *a2, __int64 a3)
{
  __m128i si128; // xmm0
  _OWORD v8[5]; // [rsp+20h] [rbp-88h] BYREF
  int v9; // [rsp+70h] [rbp-38h]

  *a2 = 0LL;
  memset(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
  DWORD2(v8[3]) = -1;
  v9 &= 0xFFFFFFF8;
  *(_QWORD *)&v8[3] = si128.m128i_i64[0];
  v8[1] = si128;
  v8[2] = si128;
  if ( !(unsigned int)sub_18007D25C(a1, a3, 0LL, v8) )
    *a2 = *(_QWORD *)((char *)&v8[3] + 12);
  return a2;
}
