/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037D420
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129620 (-QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129630 (-QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129640 (-QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129650 (-QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180580CE0, a2, a3);
}
