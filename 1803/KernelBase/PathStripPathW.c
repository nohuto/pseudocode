/*
 * XREFs of PathStripPathW @ 0x180072B20
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x18000FF50 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindFileNameW @ 0x180053790 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  char *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = (char *)PathFindFileNameW(pszPath);
    if ( FileNameW != (char *)pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW((char *)pszPath, v3 + 1, FileNameW);
    }
  }
}
