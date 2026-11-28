/*
 * XREFs of IsSystemDefaultTimeZone @ 0x1801F17AC
 * Callers:
 *     ExtractTimeZoneId @ 0x1801F0F30 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x1801F1E28 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
