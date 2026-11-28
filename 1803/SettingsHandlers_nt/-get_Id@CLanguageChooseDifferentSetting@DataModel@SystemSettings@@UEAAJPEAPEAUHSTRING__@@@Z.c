/*
 * XREFs of ?get_Id@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::get_Id(
        SystemSettings::DataModel::CLanguageChooseDifferentSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Language_Add_Profile_Components_Dialog_ChooseDifferentLanguage",
           0x4Du,
           a2);
}
