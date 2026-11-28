/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A7E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080EE0 (-GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080EF0 (-GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAU.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080F00 (-GetRuntimeClassName@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAU.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPCollectionSetting", 0x3Au, a2);
}
