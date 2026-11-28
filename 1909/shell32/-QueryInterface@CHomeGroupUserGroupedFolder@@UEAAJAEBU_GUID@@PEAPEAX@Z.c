/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180463040
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229A0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229B0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229C0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229D0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229E0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801229F0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A00 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A10 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A20 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A30 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A40 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180122A50 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
