/*
 * XREFs of sub_18023E388 @ 0x18023E388
 * Callers:
 *     sub_180242810 @ 0x180242810 (sub_180242810.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A3720 @ 0x1800A3720 (sub_1800A3720.c)
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18020D80C @ 0x18020D80C (sub_18020D80C.c)
 */

__int64 __fastcall sub_18023E388(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v3; // rsi
  int v5; // ebx
  int Src; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-38h]
  size_t v9; // [rsp+38h] [rbp-30h]
  unsigned __int8 v10[8]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 80) == 0LL;
  v3 = a1 + 64;
  *(_DWORD *)v10 = a2;
  v5 = -2147024882;
  if ( !v2 || (int)sub_1800BCE48(a1 + 64, 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    v5 = sub_18020D80C(v3, (__int64)v10, 4u, 0LL, Src, 0LL, 0);
    if ( v5 < 0 )
    {
      LODWORD(v9) = 0;
      v5 = sub_1800A3720(v3, 1, v10, 4u, v10, 4, v8, v9);
      if ( v5 >= 0 )
        sub_1800444F8((__int64 *)(a1 + 104));
    }
  }
  return (unsigned int)v5;
}
