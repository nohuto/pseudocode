/*
 * XREFs of sub_1804EBCAC @ 0x1804EBCAC
 * Callers:
 *     sub_1804EBBC0 @ 0x1804EBBC0 (sub_1804EBBC0.c)
 *     sub_1804EBC2C @ 0x1804EBC2C (sub_1804EBC2C.c)
 * Callees:
 *     sub_1800D26C0 @ 0x1800D26C0 (sub_1800D26C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E95D0 @ 0x1801E95D0 (sub_1801E95D0.c)
 */

__int64 __fastcall sub_1804EBCAC(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  int v8; // r8d
  BOOL v9; // ebx
  BOOL v10; // r9d
  int v11; // ecx
  BOOL v13; // [rsp+40h] [rbp-28h] BYREF

  v9 = a4 != 0;
  if ( v9 != ((unsigned int)sub_1801E95D0(a5) != 0) )
  {
    v10 = v9;
    v11 = dword_18064A9C4[2 * a5];
    if ( v11 == 40972 )
      v10 = a4 == 0;
    sub_1800D26C0(v11, 6, v8, v10, 0LL, 0LL, 0);
  }
  v13 = a4 != 0;
  return SHCORE_121(-2147483647LL, a2, a3, 0xFFFFLL, 4, &v13, 4);
}
