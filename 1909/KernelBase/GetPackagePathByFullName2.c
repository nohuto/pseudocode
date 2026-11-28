/*
 * XREFs of GetPackagePathByFullName2 @ 0x18007FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1D4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

__int64 __fastcall GetPackagePathByFullName2(__int64 a1, int a2, _DWORD *a3, __int64 a4)
{
  const WCHAR *v5; // rdx
  __int64 result; // rax

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = (const WCHAR *)a1;
  LOBYTE(a1) = 1;
  result = ARI::GetPackagePath_Internal_HRESULT(a1, v5, a2);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
