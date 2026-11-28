/*
 * XREFs of ?QueryInterface@CEditElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F5280
 * Callers:
 *     ?QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122680 (-QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122690 (-QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEditElement::QueryInterface(CEditElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AF340, a2, a3);
}
