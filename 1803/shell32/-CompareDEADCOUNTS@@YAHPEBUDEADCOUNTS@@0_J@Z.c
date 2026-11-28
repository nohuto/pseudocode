/*
 * XREFs of ?CompareDEADCOUNTS@@YAHPEBUDEADCOUNTS@@0_J@Z @ 0x1804512A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall CompareDEADCOUNTS(const FILETIME *p1, const FILETIME *p2, LPARAM lParam)
{
  return CompareFileTime(p1 + 1, p2 + 1);
}
