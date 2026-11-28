/*
 * XREFs of ?get_Id@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::get_Id(
        SystemSettings::DataModel::CLanguageMoveDownSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_MoveDown", 0x20u, a2);
}
