/*
 * XREFs of OpenProcessToken_0 @ 0x18001A6D7
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800124AC (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
