/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147A60
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085470 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085480 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085490 (-GetRuntimeClassName@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPDeleteSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPDeleteSetting", 0x36u, a2);
}
