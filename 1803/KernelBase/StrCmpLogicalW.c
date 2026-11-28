/*
 * XREFs of StrCmpLogicalW @ 0x180064EA0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 */

int __stdcall StrCmpLogicalW(PCWSTR psz1, PCWSTR psz2)
{
  return CompareStringW(0x400u, 9u, psz1, -1, psz2, -1) - 2;
}
