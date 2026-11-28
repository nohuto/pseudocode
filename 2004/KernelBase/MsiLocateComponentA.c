/*
 * XREFs of MsiLocateComponentA @ 0x18010FC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

INSTALLSTATE __stdcall MsiLocateComponentA(LPCSTR szComponent, LPSTR lpPathBuf, LPDWORD pcchBuf)
{
  if ( lpPathBuf )
    *lpPathBuf = 0;
  return -2;
}
