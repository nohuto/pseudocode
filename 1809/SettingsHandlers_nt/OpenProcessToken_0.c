/*
 * XREFs of OpenProcessToken_0 @ 0x18001A09A
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18001214C (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
