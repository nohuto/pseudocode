/*
 * XREFs of ?QueryInterface@CSubQueryRootFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E2C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSubQueryRootFilter::QueryInterface(CSubQueryRootFilter *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180581CE0, a2, a3);
}
