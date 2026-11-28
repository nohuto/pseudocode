/*
 * XREFs of ?get_Id@CKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180037D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::get_Id(
        SystemSettings::DataModel::CKeyboardLayoutSelection *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Keyboard_LayoutSelection", 0x27u, a2);
}
