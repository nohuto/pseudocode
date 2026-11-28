/*
 * XREFs of PackageFamilyNameFromFullName @ 0x18006D940
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003B790 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003BE80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

LONG __stdcall PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  int v6; // edx
  LONG result; // eax
  unsigned int v8[4]; // [rsp+20h] [rbp-128h] BYREF
  _QWORD v9[30]; // [rsp+30h] [rbp-118h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v8[0] = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             (WCHAR *)packageFullName,
             v6,
             v8,
             v9);
  if ( !result )
    return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
             v9,
             packageFamilyNameLength,
             packageFamilyName);
  return result;
}
