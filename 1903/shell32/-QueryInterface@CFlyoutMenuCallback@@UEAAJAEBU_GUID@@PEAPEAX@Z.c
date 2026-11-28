/*
 * XREFs of ?QueryInterface@CFlyoutMenuCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180522360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFlyoutMenuCallback::QueryInterface(CFlyoutMenuCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805B42A0, a2, a3);
}
