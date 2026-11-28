/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E1D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2,
        unsigned int a3)
{
  *a2 = 0LL;
  return SystemSettings::DataModel::PropValueHelper::CreateString(*(const WCHAR **)(qword_180366B48 + 8), a2, a3);
}
