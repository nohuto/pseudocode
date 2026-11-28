/*
 * XREFs of ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180142514
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004E304 (-CreateInstance@CCHTBopomofoIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBULis.c)
 *     ?CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E3D0 (-CreateInstance@CCHTBopomofoIME_CandidateWindowGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?CreateInstance@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E488 (-CreateInstance@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E57C (-CreateInstance@CCHTBopomofoIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E634 (-CreateInstance@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004E7A0 (-CreateInstance@CCHTBopomofoIME_ToolBarGroupHeader@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C714 (-CreateInstance@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013C904 (-CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CA90 (-CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@.c)
 *     ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CBA4 (-CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18015E928 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z @ 0x180164294 (-CreateInstance@CCHTBopomofoIMEData@@SAJPEAPEAV1@@Z.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
        __int64 a1,
        struct CCHTBopomofoIMEData **a2)
{
  __int64 result; // rax
  struct CCHTBopomofoIMEData *v3; // rcx

  *a2 = 0LL;
  result = 0LL;
  v3 = qword_1803E3AC0;
  if ( !qword_1803E3AC0 )
  {
    result = CCHTBopomofoIMEData::CreateInstance(&qword_1803E3AC0);
    if ( (int)result < 0 )
      return result;
    v3 = qword_1803E3AC0;
  }
  *a2 = v3;
  return result;
}
