/*
 * XREFs of PathStripPathA @ 0x1800C0440
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180004258 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindFileNameA @ 0x18001C910 (PathFindFileNameA.c)
 *     lstrlenA @ 0x18001EE80 (lstrlenA.c)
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
