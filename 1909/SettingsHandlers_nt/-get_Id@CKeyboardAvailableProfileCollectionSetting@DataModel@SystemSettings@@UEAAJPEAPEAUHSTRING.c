/*
 * XREFs of ?get_Id@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004F7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::get_Id(
        SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Keyboard_AvailableProfileCollection", 0x32u, a2);
}
