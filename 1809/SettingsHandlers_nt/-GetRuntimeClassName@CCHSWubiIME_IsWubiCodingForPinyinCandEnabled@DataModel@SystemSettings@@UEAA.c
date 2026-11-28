/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147DF0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085860 (-GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085870 (-GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085880 (-GetRuntimeClassName@CCHSWubiIME_IsWubiCodingForPinyinCandEnabled@DataModel@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiCodingForPinyinCandEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsWubiCodingForPinyinCandEnabled",
           0x45u,
           a2);
}
