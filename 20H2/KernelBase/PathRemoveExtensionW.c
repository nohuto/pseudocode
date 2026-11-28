/*
 * XREFs of PathRemoveExtensionW @ 0x18003A870
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18003A7E0 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
