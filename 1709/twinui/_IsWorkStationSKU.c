/*
 * XREFs of _IsWorkStationSKU @ 0x1801764E4
 * Callers:
 *     _IsPCRefreshAvailable @ 0x1801763C0 (_IsPCRefreshAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

bool __fastcall IsWorkStationSKU()
{
  char v0; // bl
  _OSVERSIONINFOEXW ovi; // [rsp+20h] [rbp-138h] BYREF

  v0 = 0;
  memset_0(&ovi, 0, sizeof(ovi));
  ovi.dwOSVersionInfoSize = 284;
  if ( GetVersionExW((LPOSVERSIONINFOW)&ovi) )
    return ovi.wProductType == 1;
  return v0;
}
