/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x180340640
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x18034036C (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180341888 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

HRESULT __fastcall CFilePicker::PrepopulateCallingAppData(
        CFilePicker *this,
        HSTRING stringCallingAppId,
        HSTRING stringCallingPackageFullName)
{
  HRESULT result; // eax
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v8; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( result >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(stringCallingPackageFullName, 0LL);
    v8 = WindowsGetStringRawBuffer(stringCallingAppId, 0LL);
    return CCallerInformation::PopulateFromCallingProcess(
             (CCallerInformation *)&this->_params.hstrSuggestedSaveFileName,
             v8,
             StringRawBuffer);
  }
  return result;
}
