/*
 * XREFs of ?QueryInterface@CPreviewWindowCreator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FF930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPreviewWindowCreator::QueryInterface(
        CPreviewWindowCreator *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180507220, a2, a3);
}
