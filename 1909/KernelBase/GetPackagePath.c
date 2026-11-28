/*
 * XREFs of GetPackagePath @ 0x1800E18A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1D4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E2A9C (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  __int64 v5; // rcx
  UINT32 v6[4]; // [rsp+30h] [rbp-128h] BYREF
  WCHAR v7[128]; // [rsp+40h] [rbp-118h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v6[0] = 128;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
             packageId,
             v6,
             v7);
  if ( !result )
  {
    LOBYTE(v5) = 1;
    result = ARI::GetPackagePath_Internal_HRESULT(v5, v7, 0);
    if ( (result & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)result;
  }
  return result;
}
