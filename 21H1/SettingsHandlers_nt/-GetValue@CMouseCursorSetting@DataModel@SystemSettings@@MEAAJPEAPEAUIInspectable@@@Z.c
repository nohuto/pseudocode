/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180068DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::PropValueHelper::CreateString(*(const WCHAR **)(qword_180391EA8 + 8), a2);
}
