/*
 * XREFs of sub_18052CCF4 @ 0x18052CCF4
 * Callers:
 *     sub_18052C9B0 @ 0x18052C9B0 (sub_18052C9B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL sub_18052CCF4()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v2; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
  {
    if ( VersionInformation.dwPlatformId != 2 )
      return 0;
    result = 1;
    if ( v2 != 1 )
      return 0;
  }
  return result;
}
