/*
 * XREFs of ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180538370
 * Callers:
 *     ?QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388A0 (-QueryInterface@CQuickLinks@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388B0 (-QueryInterface@CQuickLinks@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388C0 (-QueryInterface@CQuickLinks@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388D0 (-QueryInterface@CQuickLinks@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388E0 (-QueryInterface@CQuickLinks@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801388F0 (-QueryInterface@CQuickLinks@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138900 (-QueryInterface@CQuickLinks@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138910 (-QueryInterface@CQuickLinks@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138920 (-QueryInterface@CQuickLinks@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138930 (-QueryInterface@CQuickLinks@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138940 (-QueryInterface@CQuickLinks@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138950 (-QueryInterface@CQuickLinks@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138960 (-QueryInterface@CQuickLinks@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138970 (-QueryInterface@CQuickLinks@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138980 (-QueryInterface@CQuickLinks@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138990 (-QueryInterface@CQuickLinks@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CQuickLinks::QueryInterface(CQuickLinks *this, struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface(this, a2, a3);
}
