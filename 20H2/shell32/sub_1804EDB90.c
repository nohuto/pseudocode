/*
 * XREFs of sub_1804EDB90 @ 0x1804EDB90
 * Callers:
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_1804ECC90 @ 0x1804ECC90 (sub_1804ECC90.c)
 * Callees:
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804EE138 @ 0x1804EE138 (sub_1804EE138.c)
 *     sub_1804EE214 @ 0x1804EE214 (sub_1804EE214.c)
 */

__int64 __fastcall sub_1804EDB90(__int64 a1, const wchar_t *a2, const wchar_t *a3)
{
  __m128i si128; // xmm0
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-49h] BYREF
  const wchar_t *v12; // [rsp+28h] [rbp-41h]
  _OWORD v13[5]; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+80h] [rbp+17h]

  if ( (unsigned int)sub_1800BA0A0(a1) )
  {
    memset(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
    DWORD2(v13[3]) = -1;
    v14 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[3] = si128.m128i_i64[0];
    v13[1] = si128;
    v13[2] = si128;
    if ( (unsigned int)sub_180043798((_DWORD *)a1, a2, 0, v13) )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = a1;
      v12 = a3;
      v8 = sub_1800BA210((__int64)v13, 1, v7, (__int64)&v11);
      if ( v8 >= 0 )
      {
        v14 |= 4u;
        v12 = a2;
        v8 = sub_1800BA210((__int64)v13, 1, v9, (__int64)&v11);
        if ( v8 >= 0 )
        {
          v8 = sub_1804EE138(a1, a2, a3);
          if ( v8 >= 0 )
            sub_1800BA164(a1);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    return (unsigned int)sub_1804EE214(a1, 1LL, a2, a3);
  }
  return (unsigned int)v8;
}
