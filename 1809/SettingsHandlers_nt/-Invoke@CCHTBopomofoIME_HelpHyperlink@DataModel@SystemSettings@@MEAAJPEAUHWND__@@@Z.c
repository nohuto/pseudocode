/*
 * XREFs of ?Invoke@CCHTBopomofoIME_HelpHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800515F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801427DC (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 *     ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x180165084 (-ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink::Invoke(
        SystemSettings::DataModel::CCHTBopomofoIME_HelpHyperlink *this,
        HWND a2)
{
  int LogicInstance; // ebx
  __int64 v4; // rdx
  LANGID UserDefaultUILanguage; // ax
  const unsigned __int16 *v7; // r8
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v10; // [rsp+50h] [rbp+18h] BYREF
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    this,
                    &v11);
  if ( LogicInstance < 0 )
  {
    v4 = 15047LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance,
      v8);
    return (unsigned int)LogicInstance;
  }
  UserDefaultUILanguage = GetUserDefaultUILanguage();
  v7 = L"..\\IME\\IMETC\\HELP\\IMTCTC14.CHM";
  if ( UserDefaultUILanguage != 1028 )
    v7 = L"..\\IME\\IMETC\\HELP\\IMTCEN14.CHM";
  LogicInstance = CIMECommonLogic::ExecuteImeModule(
                    (CIMECommonLogic *)L"..\\IME\\IMETC\\HELP\\IMTCEN14.CHM",
                    a2,
                    v7,
                    0LL,
                    &v10);
  if ( LogicInstance < 0 )
  {
    v4 = 15050LL;
    goto LABEL_3;
  }
  return 0LL;
}
