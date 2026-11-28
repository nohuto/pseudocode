/*
 * XREFs of PathRemoveExtensionW @ 0x180028C70
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180028C90 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
