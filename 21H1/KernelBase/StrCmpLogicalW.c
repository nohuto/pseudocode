/*
 * XREFs of StrCmpLogicalW @ 0x180073410
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  return CompareStringW(0x400u, 9u, psz1, -1, psz2, -1) - 2;
}
