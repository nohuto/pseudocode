/*
 * XREFs of FormatApplicationUserModelId @ 0x18007D6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall FormatApplicationUserModelId(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
           packageFamilyName,
           (__int64)packageRelativeApplicationId,
           applicationUserModelIdLength,
           (char *)applicationUserModelId);
}
