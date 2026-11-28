/*
 * XREFs of OpenProcessToken_0 @ 0x180236148
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180230C70 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
