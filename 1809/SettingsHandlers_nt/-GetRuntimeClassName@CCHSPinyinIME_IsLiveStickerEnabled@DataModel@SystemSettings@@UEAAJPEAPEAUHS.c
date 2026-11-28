/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050880
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084DB0 (-GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084DC0 (-GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084DD0 (-GetRuntimeClassName@CCHSPinyinIME_IsLiveStickerEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsLiveStickerEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsLiveStickerEnabled", 0x3Bu, a2);
}
