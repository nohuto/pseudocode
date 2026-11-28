/*
 * XREFs of ?get_PickerEnterpriseId@CPickerController@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18033BF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::get_PickerEnterpriseId(CPickerController *this, HSTRING__ **enterpriseId)
{
  *enterpriseId = 0LL;
  return WindowsDuplicateString(*((HSTRING *)this->_pickerStatePersistence._spszAppId._psz + 22), enterpriseId);
}
