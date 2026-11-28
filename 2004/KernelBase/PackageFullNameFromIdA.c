/*
 * XREFs of PackageFullNameFromIdA @ 0x1800EA6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 PackageFullNameFromIdA()
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId();
}
