/*
 * XREFs of PathStripPathA @ 0x1800FE080
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18003A1B0 (lstrlenA.c)
 *     PathFindFileNameA @ 0x180050700 (PathFindFileNameA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180071A4C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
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
