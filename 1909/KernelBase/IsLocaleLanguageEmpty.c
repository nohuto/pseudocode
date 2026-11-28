/*
 * XREFs of IsLocaleLanguageEmpty @ 0x180074F04
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLocaleLanguageEmpty(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 17) & 1;
}
