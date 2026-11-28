/*
 * XREFs of ?QueryInterface@CRunDlg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026AC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRunDlg::QueryInterface(CRunDlg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D4650, a2, a3);
}
