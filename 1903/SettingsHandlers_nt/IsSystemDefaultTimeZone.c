/*
 * XREFs of IsSystemDefaultTimeZone @ 0x1801F089C
 * Callers:
 *     ExtractTimeZoneId @ 0x1801F0020 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
