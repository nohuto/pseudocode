/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180496A00
 * Callers:
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D9B0 (-QueryInterface@CCopyAsPathMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D9C0 (-QueryInterface@CCopyAsPathMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D9D0 (-QueryInterface@CCopyAsPathMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyAsPathMenu::QueryInterface(CCopyAsPathMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
}
