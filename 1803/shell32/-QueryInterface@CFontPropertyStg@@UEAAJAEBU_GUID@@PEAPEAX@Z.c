/*
 * XREFs of ?QueryInterface@CFontPropertyStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180336E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFontPropertyStg::QueryInterface(CFontPropertyStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180532230, a2, a3);
}
