/*
 * XREFs of ?Initialize@CFilePicker@@UEAAJPEAUHWND__@@@Z @ 0x180340020
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180341888 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

HRESULT __fastcall CFilePicker::Initialize(CFilePicker *this, HWND__ *hwndOwner)
{
  HRESULT result; // eax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( result >= 0 )
    this->_callerInformation.pszAppUserModelId = (wchar_t *)hwndOwner;
  return result;
}
