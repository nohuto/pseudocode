/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C8C90
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D7D0 (-QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D7E0 (-QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D7F0 (-QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D800 (-QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D810 (-QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D820 (-QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D830 (-QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D840 (-QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolder::QueryInterface(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180582800, a2, a3);
}
