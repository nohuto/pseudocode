/*
 * XREFs of VerifyPackageFullNameA @ 0x1800CE720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800D0854 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 */

__int64 __fastcall VerifyPackageFullNameA(char *String1)
{
  _BYTE v3[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !String1 )
    return 87LL;
  memset_0(v3, 0, sizeof(v3));
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(String1);
}
