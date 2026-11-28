/*
 * XREFs of ?GetProviderIdentifier@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803D8CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetProviderIdentifier(
        Windows::Internal::SyncRootHelpers **this,
        char **a2,
        unsigned __int16 **a3,
        const char *a4)
{
  return Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(this[2], a2, a3, a4);
}
