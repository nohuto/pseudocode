/*
 * XREFs of ?QueryInterface@CHomeGroupUserFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AAAD0
 * Callers:
 *     ?QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136A60 (-QueryInterface@CHomeGroupUserFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136A70 (-QueryInterface@CHomeGroupUserFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136A80 (-QueryInterface@CHomeGroupUserFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136A90 (-QueryInterface@CHomeGroupUserFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136AA0 (-QueryInterface@CHomeGroupUserFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180136AB0 (-QueryInterface@CHomeGroupUserFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserFolder::QueryInterface(CHomeGroupUserFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, a2, a3);
}
