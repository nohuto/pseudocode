/*
 * XREFs of ?get_Id@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::get_Id(
        SystemSettings::DataModel::CLanguageMoveUpSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_MoveUp", 0x1Eu, a2);
}
