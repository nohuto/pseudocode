/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x18001CFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1E4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

__int64 __fastcall GetStagedPackagePathByFullName2(const WCHAR *a1, int a2, _DWORD *a3, __int64 a4)
{
  __int64 result; // rax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  result = ARI::GetPackagePath_Internal_HRESULT(0LL, a1, a2);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
