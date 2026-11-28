/*
 * XREFs of ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DE5F8
 * Callers:
 *     GetPackageInstallTime @ 0x1800DE820 (GetPackageInstallTime.c)
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180021780 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022070 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegOpenCurrentUser @ 0x180025E40 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180025E78 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenPackage(WCHAR *lpString1, unsigned __int16 *a2, HKEY *a3)
{
  int v5; // edx
  ULONG result; // eax
  NTSTATUS v7; // eax
  LSTATUS v8; // ebx
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[144]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v13[60]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Buffer[296]; // [rsp+1C0h] [rbp+C0h] BYREF

  v10 = 65;
  memset_0(v13, 0, sizeof(v13));
  v9 = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             lpString1,
             v5,
             &v9,
             v13);
  if ( !result )
  {
    result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
               (__int64)v13,
               &v10,
               v12);
    if ( !result )
    {
      v7 = RtlStringCchPrintfW(
             Buffer,
             296LL,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s\\%s",
             v12,
             lpString1);
      if ( v7 >= 0 )
      {
        result = RegOpenCurrentUser(0x20019u, &phkResult);
        if ( !result )
        {
          v8 = RegOpenKeyExInternalW(phkResult, Buffer, 0, 0x20019u, a2, 0LL);
          RegCloseKey(phkResult);
          if ( v8 == 2 )
            return 1168;
          return v8;
        }
      }
      else if ( v7 == -2147483643 )
      {
        return 87;
      }
      else
      {
        return RtlNtStatusToDosErrorNoTeb(v7);
      }
    }
  }
  return result;
}
