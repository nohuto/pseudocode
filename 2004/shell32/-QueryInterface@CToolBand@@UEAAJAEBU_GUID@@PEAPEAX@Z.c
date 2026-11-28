/*
 * XREFs of ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180541F70
 * Callers:
 *     ?QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382B0 (-QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382C0 (-QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382D0 (-QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382E0 (-QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382F0 (-QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138300 (-QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(CToolBand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805972F0, a2, a3);
}
