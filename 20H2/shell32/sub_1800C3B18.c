/*
 * XREFs of sub_1800C3B18 @ 0x1800C3B18
 * Callers:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL sub_1800C3B18()
{
  HANDLE CurrentThread; // rax
  BOOL result; // eax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  CurrentThread = GetCurrentThread();
  result = OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle);
  if ( result )
  {
    CloseHandle(TokenHandle);
    return 1;
  }
  return result;
}
