/*
 * XREFs of PackageFamilyNameFromIdA @ 0x1800E1B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall PackageFamilyNameFromIdA(__int64 a1, __int64 a2, __int64 a3)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(a1, a2, a3);
}
