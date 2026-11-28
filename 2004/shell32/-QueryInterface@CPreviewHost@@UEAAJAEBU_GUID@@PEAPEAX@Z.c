/*
 * XREFs of ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A0000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPreviewHost::QueryInterface(CPreviewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180594130, a2, a3);
}
