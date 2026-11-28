/*
 * XREFs of PathAppendA @ 0x1800BFA90
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x18001C9C0 (CharNextA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800BE8A4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  BOOL v2; // ebx
  CHAR *v3; // rax

  v2 = 0;
  v3 = (CHAR *)pszMore;
  if ( !pszPath || !pszMore )
    return 0;
  if ( *pszMore == 92 && (pszMore[1] != 92 || pszMore[2] == 63) )
  {
    do
      v3 = CharNextA(v3);
    while ( *v3 == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, (char *)pszMore, pszPath, (BYTE *)v3) >= 0;
  return v2;
}
