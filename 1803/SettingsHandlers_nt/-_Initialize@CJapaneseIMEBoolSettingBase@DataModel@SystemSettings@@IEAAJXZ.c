/*
 * XREFs of ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18014F860
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180049924 (-CreateInstance@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130960 (-CreateInstance@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130A10 (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180130AC0 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x180135D24 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GU.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180135E60 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_G.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::_Initialize(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *this)
{
  __int64 v2; // rcx
  int LogicInstance; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)this + 30);
  if ( LogicInstance < 0 )
  {
    v4 = 2193LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance);
    return (unsigned int)LogicInstance;
  }
  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                    v2,
                    (struct CJapaneseIMEData **)this + 31);
  if ( LogicInstance < 0 )
  {
    v4 = 2194LL;
    goto LABEL_3;
  }
  return 0LL;
}
