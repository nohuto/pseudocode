/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DA870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadLocalMetadataProvider::QueryInterface(
        CTypeAheadLocalMetadataProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180584888, a2, a3);
}
