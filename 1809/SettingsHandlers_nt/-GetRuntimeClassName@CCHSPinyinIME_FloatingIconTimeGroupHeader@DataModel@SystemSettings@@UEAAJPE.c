/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050820
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084B40 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBA@EAA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084B50 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WBI@EAA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180084B60 (-GetRuntimeClassName@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@WCA@EAA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_FloatingIconTimeGroupHeader", 0x42u, a2);
}
