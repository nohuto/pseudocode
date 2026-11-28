/*
 * XREFs of ExpandEnvironmentStringsW_0 @ 0x1800F05BC
 * Callers:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180472274 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW_0(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
