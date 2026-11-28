/*
 * XREFs of ?GetUIStatus@CFilePickerController@@UEAAJPEAW4UISTATUS@@@Z @ 0x180347E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetUIStatus(CFilePickerController *this, UISTATUS *pStatus)
{
  if ( this->_pParams->fClientAllowsUX )
  {
    if ( this->_fFileUpdateUIPresentedToUser )
      *pStatus = this->_fFileUpdateCommitButtonEnabled + 2;
    else
      *pStatus = UISTATUS_HIDDEN;
  }
  else
  {
    *pStatus = UISTATUS_UNAVAILABLE;
  }
  return 0LL;
}
