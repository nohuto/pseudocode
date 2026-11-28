/*
 * XREFs of sub_1804ED2EC @ 0x1804ED2EC
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 * Callees:
 *     sub_180042780 @ 0x180042780 (sub_180042780.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1800BA0A0 @ 0x1800BA0A0 (sub_1800BA0A0.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     sub_1800C6AC8 @ 0x1800C6AC8 (sub_1800C6AC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804ED2EC(__int64 a1, const wchar_t *a2, unsigned int a3, _DWORD *a4)
{
  int v8; // esi
  __m128i si128; // xmm0
  __int64 v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[72]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)sub_1800BA0A0(a1) )
  {
    memset(v13, 0, sizeof(v13));
    si128 = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
    *(_DWORD *)&v13[56] = -1;
    v15 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[48] = si128.m128i_i64[0];
    *(__m128i *)&v13[16] = si128;
    *(__m128i *)&v13[32] = si128;
    sub_180043798((_DWORD *)a1, a2, 1, v13);
    *(_DWORD *)&v13[12] += a3;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, a3);
    sub_180042780(a1, (__int64)a2, v13);
    v12[0] = a1;
    v12[1] = a2;
    v8 = sub_1800BA210((__int64)v13, 1, v10, (__int64)v12);
    if ( v8 >= 0 )
      sub_1800BA164(a1);
    *a4 = sub_1800C6AC8((_DWORD *)a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v8;
}
