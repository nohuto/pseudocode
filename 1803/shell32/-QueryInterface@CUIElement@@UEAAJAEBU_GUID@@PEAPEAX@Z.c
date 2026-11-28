/*
 * XREFs of ?QueryInterface@CUIElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DB260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUIElement::QueryInterface(CUIElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 8, (LPCQITAB)&off_18052FAE0, a2, a3);
}
