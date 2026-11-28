/*
 * XREFs of sub_1804EDDBC @ 0x1804EDDBC
 * Callers:
 *     sub_1804ECDA0 @ 0x1804ECDA0 (sub_1804ECDA0.c)
 * Callees:
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804ED67C @ 0x1804ED67C (sub_1804ED67C.c)
 *     sub_1804EE214 @ 0x1804EE214 (sub_1804EE214.c)
 *     sub_1804EE8B8 @ 0x1804EE8B8 (sub_1804EE8B8.c)
 */

__int64 __fastcall sub_1804EDDBC(__int64 a1, const wchar_t *a2, int a3)
{
  int v6; // r14d
  __m128i si128; // xmm0
  int v8; // edi
  int v9; // eax
  __int64 v10; // r8
  int v11; // edx
  _QWORD v13[2]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v14[5]; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+80h] [rbp+17h]

  v6 = 0;
  if ( (unsigned int)sub_1800BA0A0(a1) )
  {
    memset(v14, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
    DWORD2(v14[3]) = -1;
    v15 &= 0xFFFFFFF8;
    *(_QWORD *)&v14[3] = si128.m128i_i64[0];
    v14[1] = si128;
    v14[2] = si128;
    v8 = sub_180043798((_DWORD *)a1, a2, 0, v14);
    if ( v8 >= 0 )
    {
      v9 = sub_1804EE8B8(v14, 0LL);
      v11 = 1;
      if ( v9 || (unsigned int)sub_1804EE8B8(v14, 1LL) || HIDWORD(v14[0]) )
        v6 = v11;
      DWORD1(v14[4]) = a3;
      v13[0] = a1;
      v13[1] = a2;
      v8 = sub_1800BA210((__int64)v14, v11, v10, (__int64)v13);
      if ( v8 >= 0 )
        sub_1800BA164(a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    v8 = sub_1804EE214(a1, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  if ( v6 )
    return (unsigned int)sub_1804ED67C(a1, a2, 0);
  return (unsigned int)v8;
}
