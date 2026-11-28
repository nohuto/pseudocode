/*
 * XREFs of ?get_Description@COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180172970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::get_Description(
        SystemSettings::DataModel::COptionalFeaturesAdmin *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_LUA_OnDescription",
           a2,
           a3);
}
