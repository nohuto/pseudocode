/*
 * XREFs of IsNeutralLocale @ 0x18007CB00
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsNeutralLocale(__int64 a1)
{
  return (*(_DWORD *)(a1 + 68) >> 4) & 1;
}
