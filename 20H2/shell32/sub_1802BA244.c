/*
 * XREFs of sub_1802BA244 @ 0x1802BA244
 * Callers:
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802BA06C @ 0x1802BA06C (sub_1802BA06C.c)
 */

__int64 __fastcall sub_1802BA244(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // eax
  __int64 v7; // rax
  int v9; // [rsp+20h] [rbp-48h]
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v4 = 1;
  v10[1] = 0LL;
  v10[0] = *a2;
  v6 = sub_1802BA06C((__int64 *)&qword_1806D71D0, (__int64)v10, a3, a4, v9, 1);
  if ( v6 == -1 )
  {
    return 0;
  }
  else
  {
    v7 = sub_1800A0920((__int64)qword_1806D71D0, v6);
    *(_OWORD *)a3 = *(_OWORD *)v7;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v7 + 16);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(v7 + 32);
  }
  return v4;
}
