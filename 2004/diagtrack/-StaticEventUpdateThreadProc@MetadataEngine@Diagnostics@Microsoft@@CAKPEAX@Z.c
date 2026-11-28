/*
 * XREFs of ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801AF490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::StaticEventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        bool a3)
{
  return Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(this, a2, a3);
}
