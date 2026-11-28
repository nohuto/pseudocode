/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180139EE0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080100 (-GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080110 (-GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRI.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080120 (-GetRuntimeClassName@CCHSPinyinIME_DomainTypeMain@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_DomainTypeMain *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_DomainTypeMain", 0x35u, a2);
}
