/*
 * XREFs of OpenProcessToken_0 @ 0x18010E4B4
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18053435C (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
