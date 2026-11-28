/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18034930C
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x180354410 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x180354890 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x180354E70 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  const PICKER_PARAMETERS *pParams; // rdx
  bool result; // al

  pParams = this->_pParams;
  result = 0;
  if ( pParams->type == PICKER_TYPE_FILE_UPDATE )
    return pParams->fClientAllowsUX == 0;
  return result;
}
