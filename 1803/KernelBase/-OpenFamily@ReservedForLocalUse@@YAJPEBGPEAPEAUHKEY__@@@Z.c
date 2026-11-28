/*
 * XREFs of ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180027CC0
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180027978 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 * Callees:
 *     RegOpenCurrentUser @ 0x180027D80 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180027DA8 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800D06D8 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenFamily(LPCWCH lpString1, const unsigned __int16 *a2, HKEY *a3)
{
  NTSTATUS v5; // eax
  ULONG result; // eax
  int v7; // ebx
  HKEY phkResult; // [rsp+38h] [rbp-170h] BYREF
  wchar_t Buffer[168]; // [rsp+40h] [rbp-168h] BYREF

  v5 = RtlStringCchPrintfW(
         Buffer,
         0xA8uLL,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
         lpString1);
  if ( v5 < 0 )
  {
    if ( v5 == -2147483643 )
      return 87;
    else
      return RtlNtStatusToDosErrorNoTeb(v5);
  }
  else
  {
    result = RegOpenCurrentUser(0x20019u, &phkResult);
    if ( !result )
    {
      v7 = RegOpenKeyExInternalW(phkResult, Buffer, (__int64)a2, 0LL);
      RegCloseKey(phkResult);
      if ( v7 == 2 )
      {
        v7 = 1168;
        if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(lpString1) == 87 )
          return 87;
      }
      return v7;
    }
  }
  return result;
}
