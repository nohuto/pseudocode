/*
 * XREFs of ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1803537E0
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180345BA0 (-GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180348150 (-IncludeItem@CFilePickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z @ 0x180353960 (-v_CalculateSupportedTypes@CFilePickerController@@MEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180354890 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::_ShouldShowAppList(CFilePickerController *this)
{
  const PICKER_PARAMETERS *pParams; // rax

  pParams = this->_pParams;
  return (pParams->selectionModeFlags & 0x10) == 0 && pParams->type != PICKER_TYPE_FILE_UPDATE;
}
