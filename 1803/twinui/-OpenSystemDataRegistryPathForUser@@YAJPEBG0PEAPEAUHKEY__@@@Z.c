/*
 * XREFs of ?OpenSystemDataRegistryPathForUser@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1803F9728
 * Callers:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x1803D3D80 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

int __fastcall OpenSystemDataRegistryPathForUser(const unsigned __int16 *a1, const unsigned __int16 *a2, HKEY *a3)
{
  int result; // eax
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(
             (wchar_t *)SubKey,
             260LL,
             L"%s\\%s\\%s\\%s",
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\SystemProtectedUserData",
             a1,
             L"AnyoneRead",
             L"ScaleFactors");
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, a3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
