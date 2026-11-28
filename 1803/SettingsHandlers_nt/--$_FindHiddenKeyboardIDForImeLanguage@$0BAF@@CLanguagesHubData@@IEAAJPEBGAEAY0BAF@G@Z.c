/*
 * XREFs of ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@IEAAJPEBGAEAY0BAF@G@Z @ 0x1800746F8
 * Callers:
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z @ 0x1800749BC (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CompareLanguageTags@@YAJPEBG0PEA_N@Z @ 0x180226B70 (-CompareLanguageTags@@YAJPEBG0PEA_N@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CLanguagesHubData::_FindHiddenKeyboardIDForImeLanguage<261>(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v5; // edi
  const unsigned __int16 *v6; // r8
  bool v8[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-228h] BYREF

  v8[0] = 0;
  v5 = -2147023728;
  memset_0(String1, 0, 0x20AuLL);
  if ( (int)CompareLanguageTags(L"ja", a2, v8) >= 0 && v8[0] )
  {
    v6 = L"0411:00000411";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, v6);
  }
  if ( (int)CompareLanguageTags(L"ko", a2, v8) >= 0 && v8[0] )
  {
    v6 = L"0412:00000412";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, v6);
  }
  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 261, (unsigned __int16 *)String1) >= 0
    && CompareStringOrdinal(String1, -1, L"Hant", -1, 1) == 2 )
  {
    v6 = L"0404:00000404";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, v6);
  }
  if ( GetLangDBStringProperty(Bcp47GetIsoScriptCode, a2, 261, (unsigned __int16 *)String1) >= 0
    && CompareStringOrdinal(String1, -1, L"Hans", -1, 1) == 2 )
  {
    v6 = L"0804:00000804";
    return (unsigned int)StringCchCopyW(a3, 0x105uLL, v6);
  }
  return v5;
}
