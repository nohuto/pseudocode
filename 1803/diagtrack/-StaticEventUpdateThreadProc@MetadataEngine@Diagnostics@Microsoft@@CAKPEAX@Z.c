/*
 * XREFs of ?StaticEventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800ACB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::StaticEventUpdateThreadProc(
        HANDLE *this,
        unsigned int a2,
        const GUID *a3,
        const GUID *a4)
{
  return Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc(this, a2, a3, a4);
}
