/*
 * XREFs of OpenProcessToken_0 @ 0x180106E24
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1805362BC (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
