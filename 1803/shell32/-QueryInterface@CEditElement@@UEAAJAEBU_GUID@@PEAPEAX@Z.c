/*
 * XREFs of ?QueryInterface@CEditElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180388190
 * Callers:
 *     ?QueryInterface@CEditElement@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5BC0 (-QueryInterface@CEditElement@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5BD0 (-QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEditElement::QueryInterface(CEditElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180534070, a2, a3);
}
