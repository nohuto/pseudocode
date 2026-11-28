/*
 * XREFs of ?get_ProviderOptions@BadgeWindowAccessibility@@UEAAJPEAW4ProviderOptions@@@Z @ 0x180092000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowAccessibility::get_ProviderOptions(
        BadgeWindowAccessibility *this,
        ProviderOptions *retVal)
{
  *retVal = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
