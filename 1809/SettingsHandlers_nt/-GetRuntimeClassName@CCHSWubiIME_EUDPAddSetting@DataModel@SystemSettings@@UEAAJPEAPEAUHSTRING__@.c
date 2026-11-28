/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801479D0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800853E0 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800853F0 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085400 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPAddSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPAddSetting", 0x33u, a2);
}
