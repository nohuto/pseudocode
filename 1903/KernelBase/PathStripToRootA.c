/*
 * XREFs of PathStripToRootA @ 0x1800D4AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x1800D34E4 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 */

BOOL __stdcall PathStripToRootA(LPSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath )
    return 0;
  LOBYTE(v1) = (int)PathCchStripToRootA(pszPath, 0x8000uLL) >= 0;
  return v1;
}
