/*
 * XREFs of IsLocaleLanguageEmpty @ 0x18003D970
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLocaleLanguageEmpty(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 17) & 1;
}
