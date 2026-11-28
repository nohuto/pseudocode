/*
 * XREFs of ?get_Id@COptionalFeaturesInstall@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180170380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::get_Id(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Optional_Features_Install", 0x28u, a2);
}
