/*
 * XREFs of GetPackagePath @ 0x1800E2640
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18007B290 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E3764 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  unsigned __int16 *v7; // r9
  int v8[4]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v9[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v8[0] = 128;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
             packageId,
             v8,
             v9);
  if ( !result )
    return ARI::GetPackagePathForFullName((ARI *)v9, (unsigned __int16 *)pathLength, (unsigned int *)path, v7);
  return result;
}
