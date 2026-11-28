/*
 * XREFs of ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A4760
 * Callers:
 *     ?QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131260 (-QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131270 (-QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131280 (-QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131290 (-QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801312A0 (-QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801312B0 (-QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801312C0 (-QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801312D0 (-QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801312E0 (-QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(CBitBucket *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180597AC0, a2, a3);
}
