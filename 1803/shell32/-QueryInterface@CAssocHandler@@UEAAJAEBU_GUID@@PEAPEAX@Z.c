/*
 * XREFs of ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020F6D0
 * Callers:
 *     ?QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF930 (-QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF940 (-QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF950 (-QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF960 (-QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF970 (-QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF980 (-QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EF990 (-QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(CAssocHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052FEA0, a2, a3);
}
