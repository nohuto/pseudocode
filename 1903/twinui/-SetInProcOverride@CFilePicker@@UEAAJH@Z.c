/*
 * XREFs of ?SetInProcOverride@CFilePicker@@UEAAJH@Z @ 0x180340ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180341888 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

HRESULT __fastcall CFilePicker::SetInProcOverride(CFilePicker *this, int fInProcOverride)
{
  HRESULT result; // eax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( result >= 0 )
    LOBYTE(this->_callerInformation.pszProcessImageName) = fInProcOverride != 0;
  return result;
}
