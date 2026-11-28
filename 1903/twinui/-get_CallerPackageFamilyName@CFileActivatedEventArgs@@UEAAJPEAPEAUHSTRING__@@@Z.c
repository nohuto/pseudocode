/*
 * XREFs of ?get_CallerPackageFamilyName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180423470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_CallerPackageFamilyName(
        CFileActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString((HSTRING)this->_csNeighboringFiles.SpinCount, value);
}
