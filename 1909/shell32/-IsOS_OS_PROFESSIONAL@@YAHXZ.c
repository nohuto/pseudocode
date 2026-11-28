/*
 * XREFs of ?IsOS_OS_PROFESSIONAL@@YAHXZ @ 0x1805023C4
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x180502080 (-GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

BOOL IsOS_OS_PROFESSIONAL(void)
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
