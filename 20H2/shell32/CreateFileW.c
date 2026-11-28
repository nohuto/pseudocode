/*
 * XREFs of CreateFileW @ 0x180112CF7
 * Callers:
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 *     sub_180565E34 @ 0x180565E34 (sub_180565E34.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  return __imp_CreateFileW(
           lpFileName,
           dwDesiredAccess,
           dwShareMode,
           lpSecurityAttributes,
           dwCreationDisposition,
           dwFlagsAndAttributes,
           hTemplateFile);
}
