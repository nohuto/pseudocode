/*
 * XREFs of ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EDA50
 * Callers:
 *     ?QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F2E0 (-QueryInterface@CControlPanelCategoryFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F2F0 (-QueryInterface@CControlPanelCategoryFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F300 (-QueryInterface@CControlPanelCategoryFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011F310 (-QueryInterface@CControlPanelCategoryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelCategoryFolder::QueryInterface(
        CControlPanelCategoryFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180573B10, a2, a3);
}
