/*
 * XREFs of ?get_CallerPackageFamilyName@CProtocolActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804822A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::get_CallerPackageFamilyName(
        CProtocolActivatedEventArgs *this,
        HSTRING__ **value)
{
  return WindowsDuplicateString((HSTRING)this->_punkThreadRef, value);
}
