/*
 * XREFs of sub_1804ED998 @ 0x1804ED998
 * Callers:
 *     sub_18007CF60 @ 0x18007CF60 (sub_18007CF60.c)
 * Callees:
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804ED998(_DWORD *a1, const wchar_t *a2)
{
  __m128i si128; // xmm0
  _OWORD v6[5]; // [rsp+20h] [rbp-78h] BYREF
  int v7; // [rsp+70h] [rbp-28h]

  memset(v6, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
  DWORD2(v6[3]) = -1;
  v7 &= 0xFFFFFFF8;
  *(_QWORD *)&v6[3] = si128.m128i_i64[0];
  v6[1] = si128;
  v6[2] = si128;
  sub_18007D25C(a1, a2, 1, v6);
  return HIDWORD(v6[0]);
}
