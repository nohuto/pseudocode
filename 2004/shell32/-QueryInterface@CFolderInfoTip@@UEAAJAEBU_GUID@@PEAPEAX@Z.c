/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B60F0
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132F30 (-QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132F40 (-QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132F50 (-QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180132F60 (-QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805AE1D0, a2, a3);
}
