/*
 * XREFs of OpenProcessToken_0 @ 0x1802379C8
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802324F0 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
