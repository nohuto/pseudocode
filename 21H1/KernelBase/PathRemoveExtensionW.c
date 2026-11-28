/*
 * XREFs of PathRemoveExtensionW @ 0x18006E570
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18006E590 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
