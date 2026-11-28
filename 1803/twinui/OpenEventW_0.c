/*
 * XREFs of OpenEventW_0 @ 0x180059C3C
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1803F930C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
