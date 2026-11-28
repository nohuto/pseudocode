/*
 * XREFs of IsNeutralLocale @ 0x18007C524
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsNeutralLocale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 4) & 1;
}
