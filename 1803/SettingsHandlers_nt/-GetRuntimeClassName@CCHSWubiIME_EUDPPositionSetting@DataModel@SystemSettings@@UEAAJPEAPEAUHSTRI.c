/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A880
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080FD0 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080FE0 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080FF0 (-GetRuntimeClassName@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPPositionSetting", 0x38u, a2);
}
