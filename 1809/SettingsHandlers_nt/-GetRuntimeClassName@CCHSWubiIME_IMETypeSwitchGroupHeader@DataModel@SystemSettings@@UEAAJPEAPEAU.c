/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050940
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085620 (-GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085630 (-GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAP.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085640 (-GetRuntimeClassName@CCHSWubiIME_IMETypeSwitchGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAP.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IMETypeSwitchGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IMETypeSwitchGroupHeader", 0x3Du, a2);
}
