/*
 * XREFs of ?QueryInterface@CFlyoutMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A7830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFlyoutMenuCallback::QueryInterface(CFlyoutMenuCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180538C70, a2, a3);
}
