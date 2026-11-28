/*
 * XREFs of ?get_Id@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F2D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::get_Id(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_InstalledInputMethods", 0x2Du, a2);
}
