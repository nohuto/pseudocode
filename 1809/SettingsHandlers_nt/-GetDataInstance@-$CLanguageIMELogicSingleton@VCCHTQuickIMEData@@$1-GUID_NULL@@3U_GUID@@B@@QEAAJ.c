/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18014259C
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004EB88 (-CreateInstance@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOp.c)
 *     ?CreateInstance@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EC54 (-CreateInstance@CCHTQuickIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 *     ?CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004ED0C (-CreateInstance@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EE00 (-CreateInstance@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D108 (-CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D1D4 (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D2A0 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D358 (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D410 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013D4C8 (-CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 * Callees:
 *     ?CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z @ 0x1801643E0 (-CreateInstance@CCHTQuickIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::GetDataInstance(
        __int64 a1,
        struct CCHTQuickIMEData **a2)
{
  __int64 result; // rax
  struct CCHTQuickIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803E3C40;
  if ( !qword_1803E3C40 )
  {
    result = CCHTQuickIMEData::CreateInstance(&qword_1803E3C40);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803E3C40;
  }
  *a2 = v3;
  return result;
}
