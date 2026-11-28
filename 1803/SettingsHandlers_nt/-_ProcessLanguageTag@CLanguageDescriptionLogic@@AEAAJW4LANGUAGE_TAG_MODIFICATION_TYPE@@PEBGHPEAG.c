/*
 * XREFs of ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x180171D8C
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x1802293F8 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 */

int __fastcall CLanguageDescriptionLogic::_ProcessLanguageTag(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int v7; // edx
  int result; // eax
  size_t v9[64]; // [rsp+20h] [rbp-218h] BYREF

  memset_0(v9, 0, sizeof(v9));
  if ( a2 == 1 )
    result = GetLangDBStringProperty(Bcp47GetMuiForm, a3, 256, (unsigned __int16 *)v9);
  else
    result = CDisplayLanguageLocalData::ResolveTagFromSpecialCaseTable(a3, v7, (unsigned __int16 *)v9);
  if ( result >= 0 )
    return StringCchCopyW(a5, 0x100uLL, v9);
  return result;
}
