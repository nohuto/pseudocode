/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800507F0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800844E0 (-GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800844F0 (-GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084500 (-GetRuntimeClassName@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ChangeImeVersion", 0x37u, a2);
}
