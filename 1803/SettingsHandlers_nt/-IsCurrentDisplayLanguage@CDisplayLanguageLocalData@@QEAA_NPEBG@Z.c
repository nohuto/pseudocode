/*
 * XREFs of ?IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x18022917C
 * Callers:
 *     ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C (-IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z.c)
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802294F0 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

char __fastcall CDisplayLanguageLocalData::IsCurrentDisplayLanguage(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2)
{
  char v2; // di
  LANGID UserDefaultUILanguage; // bp
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  UserDefaultUILanguage = GetUserDefaultUILanguage();
  if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(this, a2, &v7) >= 0 )
    return UserDefaultUILanguage == wcstol((const wchar_t *)(*(_QWORD *)this + 694LL * v7 + 684), 0LL, 16);
  return v2;
}
