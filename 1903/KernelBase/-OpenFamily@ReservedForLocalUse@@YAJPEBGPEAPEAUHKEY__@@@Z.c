/*
 * XREFs of ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180025B7C
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z @ 0x180025820 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG11@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001F85C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegOpenCurrentUser @ 0x180025C60 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180025C98 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenKeyExInternalW @ 0x180031F60 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenFamily(LPCWCH lpString1, const unsigned __int16 *a2, HKEY *a3)
{
  NTSTATUS v5; // eax
  ULONG result; // eax
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // [rsp+30h] [rbp-178h] BYREF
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
        v10 = 0;
        v7 = 1168;
        if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
                             lpString1,
                             v8,
                             &v10) == 87 )
          return 87;
      }
      return v7;
    }
  }
  return result;
}
