/*
 * XREFs of sub_1804EE358 @ 0x1804EE358
 * Callers:
 *     sub_1804EDA40 @ 0x1804EDA40 (sub_1804EDA40.c)
 * Callees:
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_1800415D0 @ 0x1800415D0 (sub_1800415D0.c)
 *     sub_180042780 @ 0x180042780 (sub_180042780.c)
 *     sub_180042FA0 @ 0x180042FA0 (sub_180042FA0.c)
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_18007D2BC @ 0x18007D2BC (sub_18007D2BC.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BD260 @ 0x1800BD260 (sub_1800BD260.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EE358(_DWORD *a1)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // r14d
  __int64 v5; // r15
  _QWORD *v6; // rbx
  int v7; // eax
  void *v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v10[34]; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v11; // [rsp+258h] [rbp+150h] BYREF
  __int64 v12; // [rsp+260h] [rbp+158h]
  _OWORD v13[5]; // [rsp+268h] [rbp+160h] BYREF
  int v14; // [rsp+2B8h] [rbp+1B0h]

  sub_18007D2BC((__int64)a1);
  sub_1800411CC(a1);
  v2 = 0;
  memset(v10, 0, 0x214uLL);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v2 = sub_1800BD260((__int64)(a1 + 306), v3++, v10);
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
  {
    v9[0] = 0LL;
    v2 = sub_1800415D0((__int64)a1, (__int64 *)v9);
    v4 = 0;
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      v6 = v9[0];
      do
      {
        if ( v6 )
          v7 = *(_DWORD *)v6;
        else
          v7 = 0;
        if ( v4 >= v7 )
          break;
        v11 = a1;
        v12 = *(_QWORD *)(v5 + v6[1]);
        memset(v13, 0, 0x48uLL);
        DWORD2(v13[3]) = -1;
        v13[1] = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
        v13[2] = v13[1];
        *(_QWORD *)&v13[3] = *(_QWORD *)&v13[1];
        v14 &= 0xFFFFFFF8;
        v2 = ((__int64 (__fastcall *)(_OWORD *, __int64, _DWORD **))off_1806D41D0[0])(v13, 72LL, &v11);
        if ( v2 >= 0 )
        {
          v14 |= 1u;
          v2 = sub_180042FA0((__int64)v13, (__int64)(a1 + 306));
          if ( v2 >= 0 )
            v2 = sub_180042780((__int64)a1, v12, v13);
        }
        ++v4;
        v5 += 8LL;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
        sub_1800BA164((__int64)a1);
    }
    sub_1800430D8(v9);
    if ( v9[0] )
      sub_1800430D8(v9);
  }
  sub_180043038((__int64)a1);
  return (unsigned int)v2;
}
