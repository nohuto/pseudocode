/*
 * XREFs of PathRemoveExtensionW @ 0x18006EB30
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x18006EB50 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
