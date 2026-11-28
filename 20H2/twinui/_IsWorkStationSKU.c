/*
 * XREFs of _IsWorkStationSKU @ 0x18012A60C
 * Callers:
 *     _IsPCRefreshAvailable @ 0x18012A4BC (_IsPCRefreshAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

bool IsWorkStationSKU()
{
  char v0; // bl
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  v0 = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
    return v3 == 1;
  return v0;
}
