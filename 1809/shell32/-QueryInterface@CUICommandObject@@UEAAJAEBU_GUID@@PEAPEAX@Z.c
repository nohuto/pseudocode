/*
 * XREFs of ?QueryInterface@CUICommandObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180233870
 * Callers:
 *     ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124CE0 (-QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124CF0 (-QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(CUICommandObject *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805A82F0, a2, a3);
}
