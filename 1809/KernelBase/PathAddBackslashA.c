/*
 * XREFs of PathAddBackslashA @ 0x180084740
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180084774 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 */

LPSTR __stdcall PathAddBackslashA(LPSTR pszPath)
{
  LPSTR result; // rax
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = 0LL;
  if ( pszPath )
  {
    PathCchAddBackslashExA(pszPath, 0x104uLL, &v2, 0LL);
    return v2;
  }
  return result;
}
