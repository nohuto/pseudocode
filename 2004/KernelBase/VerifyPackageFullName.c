/*
 * XREFs of VerifyPackageFullName @ 0x18007CF70
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

LONG __stdcall VerifyPackageFullName(PCWSTR packageFullName)
{
  int v2; // edx
  unsigned int v4[4]; // [rsp+20h] [rbp-118h] BYREF
  _DWORD v5[60]; // [rsp+30h] [rbp-108h] BYREF

  if ( !packageFullName )
    return 87;
  memset_0(v5, 0, sizeof(v5));
  v4[0] = 240;
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
           (WCHAR *)packageFullName,
           v2,
           v4,
           v5);
}
