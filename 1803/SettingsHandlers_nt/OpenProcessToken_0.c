/*
 * XREFs of OpenProcessToken_0 @ 0x18001993A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800122AC (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
