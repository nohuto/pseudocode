/*
 * XREFs of ?get_Description@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180172F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::get_Description(
        SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_CanInstall_EmptyDescription",
           a2,
           a3);
}
