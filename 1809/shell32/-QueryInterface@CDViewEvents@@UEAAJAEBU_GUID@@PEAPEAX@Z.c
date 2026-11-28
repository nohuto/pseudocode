/*
 * XREFs of ?QueryInterface@CDViewEvents@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A8C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDViewEvents::QueryInterface(CDViewEvents *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AE078, a2, a3);
}
