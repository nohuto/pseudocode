/*
 * XREFs of ?get_Description@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180047AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveDownSetting::get_Description(
        SystemSettings::DataModel::CLanguageMoveDownSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Language_MoveDownDescription",
           a2,
           a3);
}
