/*
 * XREFs of ?IsLanguageInUserLanguageList@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F6DC
 * Callers:
 *     ?SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLanguage@23@@Z @ 0x180045F90 (-SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLangua.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18022704C (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 */

bool __fastcall CLanguageLogicSingleton::IsLanguageInUserLanguageList(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int UserLanguageList; // eax
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    UserLanguageList = GetUserLanguageList(*((_QWORD *)this + 22) + 1064LL);
    if ( UserLanguageList < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        607LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
        (const char *)(unsigned int)UserLanguageList);
      JUMPOUT(0x18004F744LL);
    }
    result = CAddALanguageData::IsLanguageOnUserLanguageList(*((CAddALanguageData **)this + 22), a2);
  }
  catch ( ... )
  {
    return 1;
  }
  return result;
}
