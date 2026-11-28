/*
 * XREFs of ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018D130
 * Callers:
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018E680 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018E690 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18018E6A0 (-GetRuntimeClassName@PCSystemShieldProviderItem@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::GetRuntimeClassName(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.PCSystemShieldProviderItem", 0x33u, a2);
}
