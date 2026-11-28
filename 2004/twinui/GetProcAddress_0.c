/*
 * XREFs of GetProcAddress_0 @ 0x1800B6F8D
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803E1770 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
