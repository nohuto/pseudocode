/*
 * XREFs of sub_1801C1C60 @ 0x1801C1C60
 * Callers:
 *     sub_1801C0A9C @ 0x1801C0A9C (sub_1801C0A9C.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801C1C60(__int64 a1, int a2, char *a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0LL;
  result = sub_1800E981C((_OWORD *)(a1 + 8), 257LL, &v6, 0x202u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return sub_180056860(
               a3,
               1024LL,
               (const char *)L"N00K%dK%dK%dUUUUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6));
    else
      return sub_180056860(
               a3,
               1024LL,
               (const char *)L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6),
               WORD4(v6),
               WORD5(v6),
               WORD6(v6));
  }
  return result;
}
