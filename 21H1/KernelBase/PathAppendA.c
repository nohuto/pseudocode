/*
 * XREFs of PathAppendA @ 0x1800DAD60
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180043B40 (CharNextA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800D9B60 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800DA1DC (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  BOOL v2; // ebx
  char *v4; // rdx
  CHAR *v5; // r9

  v2 = 0;
  if ( !pszPath || !pszMore )
    return 0;
  if ( !(unsigned int)PathIsUNCExA(pszMore, 0LL) && *v5 == 92 )
  {
    do
      v5 = CharNextA(v5);
    while ( *v5 == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v4, pszPath, (BYTE *)v5) >= 0;
  return v2;
}
