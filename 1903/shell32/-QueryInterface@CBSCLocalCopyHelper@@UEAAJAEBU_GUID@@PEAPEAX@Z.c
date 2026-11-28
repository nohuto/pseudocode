/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180454C50
 * Callers:
 *     ?QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123290 (-QueryInterface@CBSCLocalCopyHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBSCLocalCopyHelper::QueryInterface(CBSCLocalCopyHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AFC40, a2, a3);
}
