/*
 * XREFs of PackageIdFromFullNameA @ 0x1800EA6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PackageIdFromFullNameA(ReservedForLocalUse *a1, __int16 a2)
{
  if ( (a2 & 0x100) != 0 )
    return 50LL;
  else
    return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(a1);
}
