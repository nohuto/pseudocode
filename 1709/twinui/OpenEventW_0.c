/*
 * XREFs of OpenEventW_0 @ 0x1800F094A
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1804BAC14 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
