/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013A420
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080910 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080920 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WBI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080930 (-GetRuntimeClassName@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@WCA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled",
           0x46u,
           a2);
}
