/*
 * XREFs of ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050A2E0
 * Callers:
 *     ?QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124CF0 (-QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124D00 (-QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124D10 (-QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124D20 (-QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124D30 (-QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180124D40 (-QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(CMenuSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180584D70, a2, a3);
}
