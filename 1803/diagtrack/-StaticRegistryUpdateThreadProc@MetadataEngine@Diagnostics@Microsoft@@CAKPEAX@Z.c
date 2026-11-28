/*
 * XREFs of ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800ACBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::StaticRegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  return Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(this, a2, a3, a4);
}
