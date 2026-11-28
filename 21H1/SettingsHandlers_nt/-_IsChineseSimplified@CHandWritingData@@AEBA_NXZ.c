/*
 * XREFs of ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x1800FE014
 * Callers:
 *     ?get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EEFA0 (-get_IsApplicable@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EFB10 (-get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801EA1A4 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

char __fastcall CHandWritingData::_IsChineseSimplified(CHandWritingData *this)
{
  char v1; // bl
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, (const unsigned __int16 *)this, 260, (unsigned __int16 *)String1) < 0 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(String1, -1, L"Hans", -1, 1) != 2 )
    return 0;
  return v1;
}
