/*
 * XREFs of ExpandEnvironmentStringsW_0 @ 0x1800B92DE
 * Callers:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1803DFFF0 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW_0(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
