/*
 * XREFs of ?get_Id@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F9F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::get_Id(
        SystemSettings::DataModel::CKeyboardSetPrimarySetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Keyboard_SetPrimary", 0x22u, a2);
}
