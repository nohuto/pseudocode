/*
 * XREFs of ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180516480
 * Callers:
 *     ?QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE20 (-QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE30 (-QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE40 (-QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE50 (-QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE60 (-QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012EE70 (-QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(CToolBand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805713F0, a2, a3);
}
