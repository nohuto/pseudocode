/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A560
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B20 (-GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B30 (-GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080B40 (-GetRuntimeClassName@CCHSPinyinIME_IsVModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsVModeEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsVModeEnabled", 0x35u, a2);
}
