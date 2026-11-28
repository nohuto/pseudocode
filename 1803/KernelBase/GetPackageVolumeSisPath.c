/*
 * XREFs of GetPackageVolumeSisPath @ 0x180022400
 * Callers:
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002194C (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002231C (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetPackagePathOnVolume @ 0x1800CF8F0 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180027DA8 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageVolumeSisPath(unsigned int a1, DWORD *a2, BYTE *a3)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  DWORD v8; // ecx
  DWORD cbData; // [rsp+30h] [rbp-D8h] BYREF
  DWORD Type; // [rsp+34h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer[80]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a2 || *a2 && !a3 )
    return 87LL;
  RtlStringCchPrintfW(Buffer, 0x49uLL, L"Software\\Microsoft\\Windows\\CurrentVersion\\AppX\\PackageVolumes\\%u", a1);
  result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, Buffer, (__int64)&hKey, 0LL);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result == 2 )
    {
      result = 1168LL;
      if ( a1 == 1 )
        return 1358LL;
    }
  }
  else
  {
    cbData = 2 * *a2;
    v7 = RegQueryValueExW(hKey, L"SisPath", 0LL, &Type, a3, &cbData);
    RegCloseKey(hKey);
    if ( v7 == 234 || !v7 && !a3 )
    {
      *a2 = cbData >> 1;
      return 122LL;
    }
    if ( v7 == 2 )
      return 1358LL;
    if ( v7 )
      return v7;
    if ( Type != 1 )
      return 1358LL;
    v8 = cbData;
    if ( !cbData || (cbData & 1) != 0 )
      return 1358LL;
    *(_WORD *)&a3[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
    result = 0LL;
    *a2 = v8 >> 1;
  }
  return result;
}
