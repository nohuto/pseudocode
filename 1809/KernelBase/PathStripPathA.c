/*
 * XREFs of PathStripPathA @ 0x1800D5870
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800049BC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindFileNameA @ 0x180015120 (PathFindFileNameA.c)
 *     lstrlenA @ 0x180022F00 (lstrlenA.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  const char *FileNameA; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameA = PathFindFileNameA(pszPath);
    if ( FileNameA != pszPath )
    {
      v3 = lstrlenA(pszPath);
      StringCchCopyA(pszPath, v3 + 1, FileNameA);
    }
  }
}
