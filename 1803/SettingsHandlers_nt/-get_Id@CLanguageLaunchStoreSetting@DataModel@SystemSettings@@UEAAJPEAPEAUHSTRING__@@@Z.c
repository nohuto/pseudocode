/*
 * XREFs of ?get_Id@CLanguageLaunchStoreSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageLaunchStoreSetting::get_Id(
        SystemSettings::DataModel::CLanguageLaunchStoreSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings_Language_Add_Profile_Language_Dialog_GetFromStoreLink",
           0x44u,
           a2);
}
