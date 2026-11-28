/*
 * XREFs of VerifyPackageFamilyNameA @ 0x1800CE6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1800D0B10 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD.c)
 */

__int64 __fastcall VerifyPackageFamilyNameA(char *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 87LL;
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageNameAndPublisherIdFromFamilyName(
             a1,
             0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
