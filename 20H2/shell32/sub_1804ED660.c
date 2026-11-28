/*
 * XREFs of sub_1804ED660 @ 0x1804ED660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall sub_1804ED660(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1 + 1, a2 + 1);
}
