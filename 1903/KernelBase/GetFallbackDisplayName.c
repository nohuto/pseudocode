/*
 * XREFs of GetFallbackDisplayName @ 0x180084AF0
 * Callers:
 *     VerLanguageNameW @ 0x18001E990 (VerLanguageNameW.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18001A850 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackDisplayName(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    v4 = *(unsigned int *)(v3 + 236);
  else
    v4 = *(unsigned int *)(v3 + 240);
  return *(_QWORD *)(a1 + 40) + 2 * v4;
}
