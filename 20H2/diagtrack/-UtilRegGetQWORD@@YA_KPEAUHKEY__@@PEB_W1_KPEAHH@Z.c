/*
 * XREFs of ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800491C0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180047E04 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x18004909C (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18004934C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetQWORD(HKEY a1, const wchar_t *a2, const wchar_t *a3, __int64 a4, int *a5, DWORD pcbData)
{
  int *v6; // rbx
  LSTATUS ValueW; // eax
  __int64 pvData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  pvData = 0LL;
  v6 = a5;
  pcbData = 8;
  hKey = HKEY_LOCAL_MACHINE;
  if ( a5 )
    *a5 = 0;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)a2, 0, 0x101u, &hKey);
  if ( ValueW || (ValueW = RegGetValueW(hKey, 0LL, (LPCWSTR)a3, 0x40u, 0LL, &pvData, &pcbData)) != 0 )
    ValueW = ERROR_HR_FROM_WIN32(ValueW);
  if ( ValueW < 0 )
  {
    pvData = 0LL;
    if ( v6 )
      *v6 = 1;
  }
  if ( hKey && hKey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hKey);
  return pvData;
}
