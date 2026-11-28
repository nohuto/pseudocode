/*
 * XREFs of PathIsUNCA @ 0x1800DA870
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800DAB30 (PathRemoveFileSpecA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCA(LPCSTR pszPath)
{
  if ( pszPath )
    return PathIsUNCExA(pszPath, 0LL);
  else
    return 0;
}
