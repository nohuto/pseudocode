/*
 * XREFs of ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B9400
 * Callers:
 *     ?QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC40 (-QueryInterface@CBaseShellFolderViewCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC50 (-QueryInterface@CSharePointViewFVCB@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC60 (-QueryInterface@CCDBurnFolderViewCB@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC70 (-QueryInterface@CSharePointViewFVCB@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointViewFVCB::QueryInterface(CSharePointViewFVCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a2, a3);
}
