/*
 * XREFs of ?get_Description@COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180172700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::get_Description(
        SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Installed_EmptyDescription",
           a2,
           a3);
}
