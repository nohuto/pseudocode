/*
 * XREFs of ?get_Description@COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A9B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::get_Description(
        SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_History_EmptyDescription",
           a2,
           a3);
}
