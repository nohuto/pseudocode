/*
 * XREFs of sub_18042C6D8 @ 0x18042C6D8
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18042C6D8(unsigned int a1, __int64 a2, unsigned int *a3)
{
  int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *a3 == -1 )
  {
    v6 = 4;
    if ( (int)SKGetValueW(1LL, 0LL, a2, 0LL, a3, &v6) < 0 )
      *a3 = a1;
  }
  return *a3;
}
