/*
 * XREFs of ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180148060
 * Callers:
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CE0 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085CF0 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180085D00 (-GetRuntimeClassName@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHTChangjieIME_IsBeepFeedbackEnabled", 0x3Eu, a2);
}
