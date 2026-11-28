/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148030
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CB0 (-GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CC0 (-GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBI@EAA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CD0 (-GetRuntimeClassName@CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WCA@EAA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_IsAssociatedPhraseEnabled", 0x42u, a2);
}
