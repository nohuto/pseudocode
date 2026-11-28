/*
 * XREFs of ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801A8E00
 * Callers:
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A3810 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A3820 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@.c)
 *     ?GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A3830 (-GetRuntimeClassName@COptionalFeaturesCancel@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::GetRuntimeClassName(
        SystemSettings::DataModel::COptionalFeaturesCancel *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.COptionalFeaturesCancel", 0x30u, a2);
}
