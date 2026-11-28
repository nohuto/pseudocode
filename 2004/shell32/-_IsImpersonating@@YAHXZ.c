/*
 * XREFs of ?_IsImpersonating@@YAHXZ @ 0x1800B8DB8
 * Callers:
 *     _SCNGetWindow @ 0x180061324 (_SCNGetWindow.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

BOOL _IsImpersonating(void)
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
