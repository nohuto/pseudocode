/*
 * XREFs of PathStripPathW @ 0x1800800F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 *     PathFindFileNameW @ 0x18005AAB0 (PathFindFileNameW.c)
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
