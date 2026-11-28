/*
 * XREFs of ?QueryInterface@CFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180529970
 * Callers:
 *     ?QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137DB0 (-QueryInterface@CFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137DC0 (-QueryInterface@CFolderItemVerbs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137DD0 (-QueryInterface@CFolderItemVerbs@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerbs::QueryInterface(CFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AF590, a2, a3);
}
