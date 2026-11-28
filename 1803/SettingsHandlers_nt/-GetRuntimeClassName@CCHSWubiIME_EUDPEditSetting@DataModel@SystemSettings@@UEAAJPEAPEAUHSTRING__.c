/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A820
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080F40 (-GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080F50 (-GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080F60 (-GetRuntimeClassName@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPEditSetting", 0x34u, a2);
}
