/*
 * XREFs of sub_1804ED67C @ 0x1804ED67C
 * Callers:
 *     sub_180041AC0 @ 0x180041AC0 (sub_180041AC0.c)
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_1804ECAD0 @ 0x1804ECAD0 (sub_1804ECAD0.c)
 *     sub_1804EDDBC @ 0x1804EDDBC (sub_1804EDDBC.c)
 * Callees:
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804EE214 @ 0x1804EE214 (sub_1804EE214.c)
 *     sub_1804EE8B8 @ 0x1804EE8B8 (sub_1804EE8B8.c)
 *     sub_1804EE8E0 @ 0x1804EE8E0 (sub_1804EE8E0.c)
 */

__int64 __fastcall sub_1804ED67C(__int64 a1, const wchar_t *a2, int a3)
{
  __m128i si128; // xmm0
  int v7; // eax
  int v8; // edi
  __int64 v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v12[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+80h] [rbp-80h]
  _DWORD v14[3]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v15[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)sub_1800BA0A0(a1) )
    return (unsigned int)sub_1804EE214(a1, a3 != 0 ? 2 : 0, a2, 0LL);
  memset(v12, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
  DWORD2(v12[3]) = -1;
  v13 &= 0xFFFFFFF8;
  *(_QWORD *)&v12[3] = si128.m128i_i64[0];
  v12[1] = si128;
  v12[2] = si128;
  v7 = sub_180043798((_DWORD *)a1, a2, a3, v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      DWORD1(v12[4]) = 1;
      goto LABEL_7;
    }
    if ( !v7 )
    {
      v13 |= 4u;
LABEL_7:
      v14[0] = sub_1804EE8B8(v12, 0LL);
      v14[1] = sub_1804EE8B8(v12, 1LL);
      v14[2] = HIDWORD(v12[0]);
      v8 = sub_180055790(v15, 260LL, (__int64)a2);
      if ( v8 >= 0 )
      {
        sub_1804EE8E0(a1 + 1224, v14);
        v11[0] = a1;
        v11[1] = a2;
        v8 = sub_1800BA210((__int64)v12, 1, v9, (__int64)v11);
        if ( v8 >= 0 )
          sub_1800BA164(a1);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return (unsigned int)v8;
}
