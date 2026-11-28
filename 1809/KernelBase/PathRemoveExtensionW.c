/*
 * XREFs of PathRemoveExtensionW @ 0x18006DE20
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18006DE40 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
