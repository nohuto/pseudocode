/*
 * XREFs of OpenProcessToken_0 @ 0x1800DF97A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1804B8C74 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
