/*
 * XREFs of ?QueryInterface@CHomeGroupUserGroupedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180461630
 * Callers:
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD30 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD40 (-QueryInterface@CHomeGroupUserGroupedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD50 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD60 (-QueryInterface@CHomeGroupUserGroupedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD70 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD80 (-QueryInterface@CHomeGroupUserGroupedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CD90 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CDA0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CDB0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CDC0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CDD0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012CDE0 (-QueryInterface@CHomeGroupUserGroupedFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
