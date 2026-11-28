/*
 * XREFs of ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1800DD680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetProviderIdentifier(
        Windows::Internal::SyncRootHelpers **this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  return Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
           this[2],
           (const unsigned __int16 *)a2,
           a3);
}
