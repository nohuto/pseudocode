/*
 * XREFs of _IsWorkStationSKU @ 0x1801072C0
 * Callers:
 *     _IsPCRefreshAvailable @ 0x180107174 (_IsPCRefreshAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

bool IsWorkStationSKU()
{
  char v0; // bl
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  v0 = 0;
  memset_0(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
    return v3 == 1;
  return v0;
}
