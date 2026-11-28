/*
 * XREFs of ?GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D3CF0
 * Callers:
 *     ?GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180089A70 (-GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180089A80 (-GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180089A90 (-GetRuntimeClassName@COptionalFeaturesUninstall@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::GetRuntimeClassName(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.COptionalFeaturesUninstall", 0x33u, a2);
}
