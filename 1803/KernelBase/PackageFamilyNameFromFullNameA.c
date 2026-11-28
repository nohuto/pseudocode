/*
 * XREFs of PackageFamilyNameFromFullNameA @ 0x1800CE540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D03F4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800D0854 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 */

__int64 __fastcall PackageFamilyNameFromFullNameA(char *String1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE v7[144]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(String1);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(v7, a2, a3);
  return result;
}
