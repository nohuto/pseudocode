/*
 * XREFs of sub_1804EDFEC @ 0x1804EDFEC
 * Callers:
 *     sub_1804ECDA0 @ 0x1804ECDA0 (sub_1804ECDA0.c)
 * Callees:
 *     sub_180042780 @ 0x180042780 (sub_180042780.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     sub_1800C6AC8 @ 0x1800C6AC8 (sub_1800C6AC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804EE9DC @ 0x1804EE9DC (sub_1804EE9DC.c)
 */

__int64 __fastcall sub_1804EDFEC(__int64 a1, const wchar_t *a2, unsigned int a3, _DWORD *a4)
{
  int v8; // edi
  __m128i si128; // xmm0
  __int64 v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v13[5]; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)sub_1800BA0A0(a1) )
  {
    memset(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
    DWORD2(v13[3]) = -1;
    v14 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[3] = si128.m128i_i64[0];
    v13[1] = si128;
    v13[2] = si128;
    v8 = sub_180043798((_DWORD *)a1, a2, 0, v13);
    if ( v8 >= 0 )
    {
      sub_1804EE9DC(v13, a3);
      sub_180042780(a1, (__int64)a2, v13);
      v12[0] = a1;
      v12[1] = a2;
      v8 = sub_1800BA210((__int64)v13, 1, v10, (__int64)v12);
      if ( v8 >= 0 )
        sub_1800BA164(a1);
    }
    *a4 = sub_1800C6AC8((_DWORD *)a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v8;
}
