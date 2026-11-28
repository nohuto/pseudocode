/*
 * XREFs of PathStripPathA @ 0x1800DB740
 * Callers:
 *     <none>
 * Callees:
 *     PathFindFileNameA @ 0x180043EF0 (PathFindFileNameA.c)
 *     lstrlenA @ 0x180044300 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006B60C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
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
