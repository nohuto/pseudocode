/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A960
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081120 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081130 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING_.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081140 (-GetRuntimeClassName@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING_.c)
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
