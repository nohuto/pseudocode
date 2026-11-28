/*
 * XREFs of ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18014F7FC
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012FAD0 (-CreateInstance@CCHTBopomofoIME_AssociatedPhrase@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettin.c)
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012FCD0 (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180135C70 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x180135E10 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::_Initialize(
        SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *this)
{
  __int64 v2; // rcx
  int LogicInstance; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)this + 30);
  if ( LogicInstance < 0 )
  {
    v4 = 13140LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance);
    return (unsigned int)LogicInstance;
  }
  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                    v2,
                    (struct CCHTBopomofoIMEData **)this + 31);
  if ( LogicInstance < 0 )
  {
    v4 = 13141LL;
    goto LABEL_3;
  }
  return 0LL;
}
