/*
 * XREFs of PathRemoveExtensionW @ 0x180061950
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180061970 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
