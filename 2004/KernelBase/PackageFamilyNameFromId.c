/*
 * XREFs of PackageFamilyNameFromId @ 0x18007EF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall PackageFamilyNameFromId(
        const PACKAGE_ID *packageId,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
           (__int64)packageId,
           packageFamilyNameLength,
           packageFamilyName);
}
