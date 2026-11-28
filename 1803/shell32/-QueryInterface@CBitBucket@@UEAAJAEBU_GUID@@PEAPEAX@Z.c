/*
 * XREFs of ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F4E0
 * Callers:
 *     ?QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1180 (-QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1190 (-QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11A0 (-QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11B0 (-QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11C0 (-QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11D0 (-QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11E0 (-QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F11F0 (-QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1200 (-QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(CBitBucket *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F8B70, a2, a3);
}
