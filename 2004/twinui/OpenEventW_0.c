/*
 * XREFs of OpenEventW_0 @ 0x1800B886E
 * Callers:
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18042C554 (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
