/*
 * XREFs of ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050E2D0
 * Callers:
 *     ?QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250A0 (-QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250B0 (-QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250C0 (-QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250D0 (-QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250E0 (-QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801250F0 (-QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125100 (-QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125110 (-QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125120 (-QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125130 (-QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125140 (-QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125150 (-QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125160 (-QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125170 (-QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125180 (-QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180125190 (-QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CQuickLinks::QueryInterface(CQuickLinks *this, struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface(this, a2, a3);
}
