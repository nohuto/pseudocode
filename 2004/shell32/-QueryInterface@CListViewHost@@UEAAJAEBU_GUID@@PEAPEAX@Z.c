/*
 * XREFs of ?QueryInterface@CListViewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800963A0
 * Callers:
 *     ?QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135840 (-QueryInterface@CListViewHost@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135850 (-QueryInterface@CListViewHost@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135860 (-QueryInterface@CListViewHost@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135870 (-QueryInterface@CListViewHost@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135880 (-QueryInterface@CListViewHost@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135890 (-QueryInterface@CListViewHost@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358A0 (-QueryInterface@CListViewHost@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358B0 (-QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358C0 (-QueryInterface@CListViewHost@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358D0 (-QueryInterface@CListViewHost@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358E0 (-QueryInterface@CListViewHost@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801358F0 (-QueryInterface@CListViewHost@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135900 (-QueryInterface@CListViewHost@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135910 (-QueryInterface@CListViewHost@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135920 (-QueryInterface@CListViewHost@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180135930 (-QueryInterface@CListViewHost@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::QueryInterface(CListViewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805967E0, a2, a3);
}
