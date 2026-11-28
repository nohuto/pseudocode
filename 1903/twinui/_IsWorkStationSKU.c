/*
 * XREFs of _IsWorkStationSKU @ 0x1801283D0
 * Callers:
 *     _IsPCRefreshAvailable @ 0x180128284 (_IsPCRefreshAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

bool __fastcall IsWorkStationSKU()
{
  char v0; // bl
  _OSVERSIONINFOEXW ovi; // [rsp+20h] [rbp-138h] BYREF

  v0 = 0;
  memset_0(&ovi.dwMajorVersion, 0, 0x118uLL);
  ovi.dwOSVersionInfoSize = 284;
  if ( GetVersionExW((LPOSVERSIONINFOW)&ovi) )
    return ovi.wProductType == 1;
  return v0;
}
