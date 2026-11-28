/*
 * XREFs of OpenProcessToken @ 0x180112DA4
 * Callers:
 *     sub_180561278 @ 0x180561278 (sub_180561278.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return __imp_OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
