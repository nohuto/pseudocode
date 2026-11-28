/*
 * XREFs of ?get_Id@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F1950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_Id(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_KeyboardLayoutSelection", 0x2Fu, a2);
}
