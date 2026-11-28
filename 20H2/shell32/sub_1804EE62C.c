/*
 * XREFs of sub_1804EE62C @ 0x1804EE62C
 * Callers:
 *     sub_1804EDAD0 @ 0x1804EDAD0 (sub_1804EDAD0.c)
 * Callees:
 *     sub_1800411CC @ 0x1800411CC (sub_1800411CC.c)
 *     sub_1800415D0 @ 0x1800415D0 (sub_1800415D0.c)
 *     sub_180042FA0 @ 0x180042FA0 (sub_180042FA0.c)
 *     sub_180043038 @ 0x180043038 (sub_180043038.c)
 *     sub_1800430D8 @ 0x1800430D8 (sub_1800430D8.c)
 *     sub_18007D2BC @ 0x18007D2BC (sub_18007D2BC.c)
 *     sub_1800BA164 @ 0x1800BA164 (sub_1800BA164.c)
 *     sub_1800BA210 @ 0x1800BA210 (sub_1800BA210.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804EEA14 @ 0x1804EEA14 (sub_1804EEA14.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EE62C(_DWORD *a1)
{
  int v2; // esi
  int v3; // r14d
  __int64 v4; // r15
  _QWORD *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // ebx
  _QWORD *v10; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-41h] BYREF
  _OWORD v12[5]; // [rsp+48h] [rbp-29h] BYREF
  int v13; // [rsp+98h] [rbp+27h]

  sub_18007D2BC((__int64)a1);
  sub_1800411CC(a1);
  v10 = 0LL;
  v2 = sub_1800415D0((__int64)a1, (__int64 *)&v10);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v5 = v10;
    do
    {
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v3 >= v6 )
        break;
      v11[0] = a1;
      v11[1] = *(_QWORD *)(v4 + v5[1]);
      memset(v12, 0, 0x48uLL);
      DWORD2(v12[3]) = -1;
      v12[1] = _mm_load_si128((const __m128i *)&xmmword_1806092D0);
      v12[2] = v12[1];
      *(_QWORD *)&v12[3] = *(_QWORD *)&v12[1];
      v13 &= 0xFFFFFFF8;
      v2 = ((__int64 (__fastcall *)(_OWORD *, __int64, _QWORD *))off_1806D41D0[0])(v12, 72LL, v11);
      if ( v2 >= 0 )
      {
        v13 |= 1u;
        v2 = sub_180042FA0((__int64)v12, (__int64)(a1 + 306));
        if ( v2 >= 0 )
        {
          sub_1804EEA14(v12);
          v2 = sub_1800BA210((__int64)v12, 0, v7, (__int64)v11);
        }
      }
      ++v3;
      v4 += 8LL;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v8 = a1[308];
      memset(a1 + 309, 0, 0x648uLL);
      a1[308] = v8 + 1;
      a1[711] |= 2u;
      sub_1800BA164((__int64)a1);
    }
  }
  sub_1800430D8((void **)&v10);
  sub_180043038((__int64)a1);
  if ( v10 )
    sub_1800430D8((void **)&v10);
  return (unsigned int)v2;
}
