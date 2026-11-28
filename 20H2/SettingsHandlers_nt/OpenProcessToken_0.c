/*
 * XREFs of OpenProcessToken_0 @ 0x18023A0E8
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180234C10 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
