/*
 * XREFs of ?GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016D0C0
 * Callers:
 *     ?GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180174070 (-GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801740E0 (-GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__.c)
 *     ?GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180174140 (-GetRuntimeClassName@COptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::GetRuntimeClassName(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.COptionalFeaturesInstall", 0x31u, a2);
}
