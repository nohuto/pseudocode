/*
 * XREFs of ?QueryInterface@CSubQueryRootFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSubQueryRootFilter::QueryInterface(CSubQueryRootFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18057EFB0, a2, a3);
}
