/*
 * XREFs of ?QueryInterface@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AC5C0
 * Callers:
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136B30 (-QueryInterface@CRichPreviewBackgroundThreadData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136B40 (-QueryInterface@CRichPreviewBackgroundThreadData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRichPreviewBackgroundThreadData::QueryInterface(
        CRichPreviewBackgroundThreadData *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1805AEF60, a2, a3);
}
