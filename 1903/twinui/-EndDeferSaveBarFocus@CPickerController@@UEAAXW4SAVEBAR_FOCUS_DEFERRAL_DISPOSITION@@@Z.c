/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x180335D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::EndDeferSaveBarFocus(
        CPickerController *this,
        SAVEBAR_FOCUS_DEFERRAL_DISPOSITION disposition)
{
  if ( HIBYTE(this->_spszSQMPackageName._pszStringData) )
    *(_WORD *)((char *)&this->_spszSQMPackageName._pszStringData + 7) = 0;
}
