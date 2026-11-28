/*
 * XREFs of sub_180018F40 @ 0x180018F40
 * Callers:
 *     SHELL32_860 @ 0x180018B50 (SHELL32_860.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180018F40(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Context = 0LL;
  if ( InitOnceExecuteOnce(&stru_1806D86D8, sub_180025F80, 0LL, &Context) )
    LOBYTE(v2) = (SHELL32_850((LPCWCH)Context, lpString1) & 0xC) == 0;
  else
    return (unsigned int)-2147467259;
  return v2;
}
