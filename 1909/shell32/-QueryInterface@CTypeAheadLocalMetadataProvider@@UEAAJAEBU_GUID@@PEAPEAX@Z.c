/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DA2C0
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
  return QISearch(this, &stru_1805848E8, a2, a3);
}
