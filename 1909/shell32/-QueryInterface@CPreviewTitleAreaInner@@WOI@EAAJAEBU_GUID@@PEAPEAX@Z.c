/*
 * XREFs of ?QueryInterface@CPreviewTitleAreaInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801218B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPreviewTitleAreaInner::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CInfoPaneInner::QueryInterface((CInfoPaneInner *)(a1 - 232), a2, a3);
}
