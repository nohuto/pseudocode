/*
 * XREFs of GetPackagePathByFullName @ 0x180087460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DEF4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  result = ARI::GetPackagePath_Internal_HRESULT(1, packageFullName, 0, pathLength, path);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
