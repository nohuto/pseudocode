/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180463670
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801234E0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801234F0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123500 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123510 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123520 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123530 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123540 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123550 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123560 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123570 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123580 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123590 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserGroupedFolder::QueryInterface(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CHomeGroupUserGroupedFolder::QueryInterface'::`2'::qit, a2, a3);
}
