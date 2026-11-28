/*
 * XREFs of ?IsSystemDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x1800751E8
 * Callers:
 *     ?IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F88C (-IsSystemBaseLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ?_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z @ 0x1802294F0 (-_FindBcp47TagOnDisplayResources@CDisplayLanguageLocalData@@IEAAJPEBGPEAH@Z.c)
 */

char __fastcall CDisplayLanguageLocalData::IsSystemDisplayLanguage(
        CDisplayLanguageLocalData *this,
        const unsigned __int16 *a2)
{
  char v2; // di
  LANGID SystemDefaultUILanguage; // bp
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  SystemDefaultUILanguage = GetSystemDefaultUILanguage();
  if ( CDisplayLanguageLocalData::_FindBcp47TagOnDisplayResources(this, a2, &v7) >= 0 )
    return SystemDefaultUILanguage == wcstol((const wchar_t *)(*(_QWORD *)this + 694LL * v7 + 684), 0LL, 16);
  return v2;
}
