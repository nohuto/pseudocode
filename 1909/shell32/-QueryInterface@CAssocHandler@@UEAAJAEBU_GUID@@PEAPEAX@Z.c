/*
 * XREFs of ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18025CA70
 * Callers:
 *     ?QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B600 (-QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B610 (-QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B620 (-QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B630 (-QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B640 (-QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B650 (-QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B660 (-QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(CAssocHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805AAD90, a2, a3);
}
