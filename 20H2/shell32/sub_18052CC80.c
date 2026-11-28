/*
 * XREFs of sub_18052CC80 @ 0x18052CC80
 * Callers:
 *     sub_18052C9B0 @ 0x18052C9B0 (sub_18052C9B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL sub_18052CC80()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return VersionInformation.dwPlatformId == 2 && (v2 & 0x200) != 0;
  return result;
}
