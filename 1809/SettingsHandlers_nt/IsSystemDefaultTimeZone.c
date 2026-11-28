/*
 * XREFs of IsSystemDefaultTimeZone @ 0x18021E724
 * Callers:
 *     ExtractTimeZoneId @ 0x18021DEA0 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x18021ED98 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
