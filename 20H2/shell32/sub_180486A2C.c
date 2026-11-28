/*
 * XREFs of sub_180486A2C @ 0x180486A2C
 * Callers:
 *     sub_180486E1C @ 0x180486E1C (sub_180486E1C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180486A2C(__int64 a1, const WCHAR *a2, __int64 *a3)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = SHCreateItemFromParsingName(a2, 0LL, &stru_1805F46A0, (void **)&v7);
  if ( v4 >= 0 )
  {
    v4 = sub_1800FC7B4(a3, v7);
    v5 = v7;
    if ( v4 >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  sub_180005630(&v7);
  return (unsigned int)v4;
}
