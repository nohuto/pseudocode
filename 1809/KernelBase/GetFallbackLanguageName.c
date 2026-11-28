/*
 * XREFs of GetFallbackLanguageName @ 0x1800C4AA4
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180012C70 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackLanguageName(__int64 a1)
{
  LANGID UserDefaultUILanguage; // ax
  __int64 v3; // rdx
  unsigned int v4; // eax

  UserDefaultUILanguage = GetUserDefaultUILanguage();
  v3 = *(_QWORD *)(a1 + 32);
  if ( (UserDefaultUILanguage & 0x3FF) == 9 )
    v4 = *(_DWORD *)(v3 + 136);
  else
    v4 = *(_DWORD *)(v3 + 140);
  return *(_QWORD *)(a1 + 40) + 2LL * v4;
}
