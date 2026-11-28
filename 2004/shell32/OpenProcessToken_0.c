/*
 * XREFs of OpenProcessToken_0 @ 0x180112ED4
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1805607E8 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
