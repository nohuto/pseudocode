/*
 * XREFs of ?QueryInterface@CFolderInfoTip@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18031A710
 * Callers:
 *     ?QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3060 (-QueryInterface@CFolderInfoTip@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3070 (-QueryInterface@CFolderInfoTip@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3080 (-QueryInterface@CFolderInfoTip@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3090 (-QueryInterface@CFolderInfoTip@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderInfoTip::QueryInterface(CFolderInfoTip *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180507410, a2, a3);
}
