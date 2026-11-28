/*
 * XREFs of sub_1800BB8B8 @ 0x1800BB8B8
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_180044B3C @ 0x180044B3C (sub_180044B3C.c)
 *     sub_180045A0C @ 0x180045A0C (sub_180045A0C.c)
 *     sub_1801009D4 @ 0x1801009D4 (sub_1801009D4.c)
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     sub_180229B70 @ 0x180229B70 (sub_180229B70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800BB8B8(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}
