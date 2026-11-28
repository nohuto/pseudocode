/*
 * XREFs of VerifyPackageFullNameA @ 0x1800E1710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180090E7F (memset_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x1800E3500 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 */

__int64 __fastcall VerifyPackageFullNameA(ReservedForLocalUse *this)
{
  _BYTE v3[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !this )
    return 87LL;
  memset_0(v3, 0, sizeof(v3));
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
}
