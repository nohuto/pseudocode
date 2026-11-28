/*
 * XREFs of sub_1800C725C @ 0x1800C725C
 * Callers:
 *     sub_18008A1D0 @ 0x18008A1D0 (sub_18008A1D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL sub_1800C725C()
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
    return (v2 & 0x10) != 0 && (v2 & 0x100) == 0;
  return result;
}
