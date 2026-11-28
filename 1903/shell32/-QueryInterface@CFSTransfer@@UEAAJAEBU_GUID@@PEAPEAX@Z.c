/*
 * XREFs of ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180420DA0
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122DF0 (-QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E00 (-QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E10 (-QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E20 (-QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E30 (-QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E40 (-QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122E50 (-QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(CFSTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, a2, a3);
}
