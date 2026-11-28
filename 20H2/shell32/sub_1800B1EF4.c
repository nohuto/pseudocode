/*
 * XREFs of sub_1800B1EF4 @ 0x1800B1EF4
 * Callers:
 *     sub_1800B8040 @ 0x1800B8040 (sub_1800B8040.c)
 *     sub_180582864 @ 0x180582864 (sub_180582864.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B1EF4(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned int v6; // r8d
  unsigned __int64 v7; // rbx
  int v8; // edx
  WCHAR sz[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = -1LL;
  o_wcsncpy_s(sz, 260LL, a1, -1LL);
  v4 = -1LL;
  v5 = 0LL;
  do
    ++v4;
  while ( sz[v4] );
  CharLowerBuffW(sz, v4);
  v6 = 314159269;
  do
    ++v3;
  while ( sz[v3] );
  v7 = 2 * v3;
  if ( v7 )
  {
    do
    {
      v8 = *((unsigned __int8 *)sz + v5++);
      v6 ^= (v6 >> 2) + 2080 * v6 + v8;
    }
    while ( v5 < v7 );
  }
  return (v6 & 0x7FFFFFFF) % a2;
}
