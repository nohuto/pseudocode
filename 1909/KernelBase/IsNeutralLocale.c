/*
 * XREFs of IsNeutralLocale @ 0x18007CE84
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsNeutralLocale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 4) & 1;
}
