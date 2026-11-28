/*
 * XREFs of sub_1801B2E30 @ 0x1801B2E30
 * Callers:
 *     sub_180268E9C @ 0x180268E9C (sub_180268E9C.c)
 * Callees:
 *     sub_180057520 @ 0x180057520 (sub_180057520.c)
 *     sub_1801B2EB8 @ 0x1801B2EB8 (sub_1801B2EB8.c)
 */

__int64 __fastcall sub_1801B2E30(LPCWSTR pszPath)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_1801B2EB8(pszPath);
  if ( v2 == 1684890414 )
    return 17744;
  if ( v2 == 1702389038 )
    return (unsigned int)sub_180057520(pszPath);
  if ( v2 != 1836016430 )
  {
    if ( v2 != 1952539182 )
      return 0;
    return 17744;
  }
  v3 = 0;
  if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
    return 23117;
  return v3;
}
