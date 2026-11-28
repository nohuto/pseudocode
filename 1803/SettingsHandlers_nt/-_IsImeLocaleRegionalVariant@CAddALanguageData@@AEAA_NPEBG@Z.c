/*
 * XREFs of ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180227D1C
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180227B50 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

char __fastcall CAddALanguageData::_IsImeLocaleRegionalVariant(CAddALanguageData *this, const WCHAR *a2)
{
  int v2; // edi
  LPCWCH *i; // rbx
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD String1[2]; // [rsp+40h] [rbp-28h] BYREF
  __int16 v7; // [rsp+50h] [rbp-18h]

  v5[0] = L"zh";
  v5[1] = L"ti";
  String1[0] = 0LL;
  String1[1] = 0LL;
  v7 = 0;
  v2 = 0;
  if ( (int)GetLangDBStringProperty(Bcp47GetIsoLanguageCode, a2, 9, (unsigned __int16 *)String1) < 0 )
    return 0;
  for ( i = (LPCWCH *)v5; CompareStringOrdinal((LPCWCH)String1, -1, *i, -1, 1) != 2; ++i )
  {
    if ( (unsigned int)++v2 >= 2 )
      return 0;
  }
  return 1;
}
