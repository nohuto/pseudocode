/*
 * XREFs of sub_180399D34 @ 0x180399D34
 * Callers:
 *     sub_180390CE4 @ 0x180390CE4 (sub_180390CE4.c)
 *     sub_1803EB460 @ 0x1803EB460 (sub_1803EB460.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180399D34(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  int v10; // [rsp+60h] [rbp-38h] BYREF

  v7 = -1LL;
  v10 = a4;
  if ( a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a6 + 2 * v8) );
  }
  if ( a5 )
  {
    do
      ++v7;
    while ( *(_WORD *)(a5 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v10);
}
