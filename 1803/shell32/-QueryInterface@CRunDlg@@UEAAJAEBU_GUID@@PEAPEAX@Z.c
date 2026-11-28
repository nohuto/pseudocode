/*
 * XREFs of ?QueryInterface@CRunDlg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F5FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRunDlg::QueryInterface(CRunDlg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052FCA0, a2, a3);
}
