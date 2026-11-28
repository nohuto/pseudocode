/*
 * XREFs of sub_18007D0D0 @ 0x18007D0D0
 * Callers:
 *     sub_18007CF60 @ 0x18007CF60 (sub_18007CF60.c)
 * Callees:
 *     sub_180041DAC @ 0x180041DAC (sub_180041DAC.c)
 *     sub_18007D194 @ 0x18007D194 (sub_18007D194.c)
 *     sub_18007D25C @ 0x18007D25C (sub_18007D25C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__m128 __fastcall sub_18007D0D0(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm6
  __m128i si128; // xmm0
  float v6; // xmm0_4
  _OWORD v8[5]; // [rsp+20h] [rbp-88h] BYREF
  int v9; // [rsp+70h] [rbp-38h]

  v4 = 0LL;
  memset(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
  DWORD2(v8[3]) = -1;
  v9 &= 0xFFFFFFF8;
  *(_QWORD *)&v8[3] = si128.m128i_i64[0];
  v8[1] = si128;
  v8[2] = si128;
  if ( !(unsigned int)sub_18007D25C(a1, a2, 0LL, v8) )
  {
    v6 = sub_18007D194(v8);
    return sub_180041DAC((__int64)v8, v6);
  }
  return (__m128)v4;
}
