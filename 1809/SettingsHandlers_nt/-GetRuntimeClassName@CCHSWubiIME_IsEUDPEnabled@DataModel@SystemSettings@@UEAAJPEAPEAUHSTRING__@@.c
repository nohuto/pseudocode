/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147C70
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800856E0 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800856F0 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085700 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsEUDPEnabled", 0x32u, a2);
}
