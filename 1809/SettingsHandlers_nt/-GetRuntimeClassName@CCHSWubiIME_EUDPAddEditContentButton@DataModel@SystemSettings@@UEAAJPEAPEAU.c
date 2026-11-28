/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801479A0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800853B0 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800853C0 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800853D0 (-GetRuntimeClassName@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_EUDPAddEditContentButton", 0x3Du, a2);
}
