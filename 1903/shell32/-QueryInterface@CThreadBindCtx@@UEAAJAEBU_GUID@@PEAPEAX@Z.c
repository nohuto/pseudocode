/*
 * XREFs of ?QueryInterface@CThreadBindCtx@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180208340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CThreadBindCtx::QueryInterface(CThreadBindCtx *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805A9F30, a2, a3);
}
