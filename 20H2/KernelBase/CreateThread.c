/*
 * XREFs of CreateThread @ 0x180128B20
 * Callers:
 *     <none>
 * Callees:
 *     CreateRemoteThreadEx @ 0x18002C980 (CreateRemoteThreadEx.c)
 */

HANDLE __stdcall CreateThread(
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPDWORD lpThreadId)
{
  return CreateRemoteThreadEx(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           lpThreadAttributes,
           dwStackSize,
           lpStartAddress,
           lpParameter,
           dwCreationFlags & 0x10004,
           0LL,
           lpThreadId);
}
