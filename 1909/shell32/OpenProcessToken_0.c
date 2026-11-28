/*
 * XREFs of OpenProcessToken_0 @ 0x180107294
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180535CB8 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
