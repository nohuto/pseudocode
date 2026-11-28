/*
 * XREFs of ?FetchResourcesFromStore@CLanguageDescriptionLogic@@QEAAJPEBG@Z @ 0x1800543F0
 * Callers:
 *     ?_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054640 (-_ProcessLanguageAvailability@CLanguageDescriptionLogic@@AEAAJPEBG0PEAW4DISPLAY_LANGUAGE_STATE@@.c)
 * Callees:
 *     ?BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z @ 0x180056988 (-BeginSearch@CLanguageExperiencePackData@@QEAAJPEBGP6AJPEAX@ZQEAX@Z.c)
 *     ?GetSearchStatus@CLanguageExperiencePackData@@QEBA?AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z @ 0x180056E78 (-GetSearchStatus@CLanguageExperiencePackData@@QEBA-AW4WINDOWS_UPDATE_SEARCH_STATUS@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall CLanguageDescriptionLogic::FetchResourcesFromStore(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2)
{
  int SearchStatus; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SearchStatus = CLanguageExperiencePackData::GetSearchStatus(*((_QWORD *)this + 2));
  if ( SearchStatus == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagedescriptionlogic.cpp",
      (const char *)0x8000000ALL,
      v6);
    return -2147483638;
  }
  else if ( SearchStatus == 2 )
  {
    return 0;
  }
  else
  {
    return CLanguageExperiencePackData::BeginSearch(
             *((CLanguageExperiencePackData **)this + 2),
             a2,
             (int (*)(void *))lambda_d0db7d88ebcdd7391d46549aa2e10d79_::_lambda_invoker_cdecl_,
             this);
  }
}
