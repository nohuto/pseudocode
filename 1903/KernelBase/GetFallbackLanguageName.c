/*
 * XREFs of GetFallbackLanguageName @ 0x1800C35E4
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18001A850 (GetUserDefaultUILanguage.c)
 */

__int64 __fastcall GetFallbackLanguageName(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // rax
  __int64 v4; // rcx

  v2 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 )
    v4 = *(unsigned int *)(v3 + 136);
  else
    v4 = *(unsigned int *)(v3 + 140);
  return *(_QWORD *)(a1 + 40) + 2 * v4;
}
