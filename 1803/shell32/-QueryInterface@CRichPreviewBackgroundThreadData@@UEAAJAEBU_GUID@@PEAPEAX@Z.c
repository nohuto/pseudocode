/*
 * XREFs of ?QueryInterface@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413190
 * Callers:
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F75C0 (-QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F75D0 (-QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewBackgroundThreadData::QueryInterface(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180508220, a2, a3);
}
