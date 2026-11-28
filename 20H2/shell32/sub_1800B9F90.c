/*
 * XREFs of sub_1800B9F90 @ 0x1800B9F90
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 * Callees:
 *     sub_180042780 @ 0x180042780 (sub_180042780.c)
 *     sub_180042FF4 @ 0x180042FF4 (sub_180042FF4.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA10C @ 0x1800BA10C (sub_1800BA10C.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800B9F90(__int64 a1, const wchar_t *a2, int a3)
{
  int v6; // edi
  __m128i si128; // xmm0
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v11[5]; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)sub_1800BA0A0() )
  {
    memset(v11, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
    DWORD2(v11[3]) = -1;
    v12 &= 0xFFFFFFF8;
    *(_QWORD *)&v11[3] = si128.m128i_i64[0];
    v11[1] = si128;
    v11[2] = si128;
    sub_180043798((_DWORD *)a1, a2, 1, v11);
    sub_180042FF4((__int64)v11, a3);
    if ( !a3 )
      sub_1800BA10C(v11);
    sub_180042780(a1, (__int64)a2, v11);
    v10[0] = a1;
    v10[1] = a2;
    v6 = sub_1800BA210(v11, 1LL, v8, v10);
    if ( v6 >= 0 )
      sub_1800BA164(a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v6;
}
