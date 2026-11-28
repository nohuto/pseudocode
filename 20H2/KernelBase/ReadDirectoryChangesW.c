/*
 * XREFs of ReadDirectoryChangesW @ 0x18007FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ReadDirectoryChangesExW @ 0x18007FB10 (ReadDirectoryChangesExW.c)
 */

BOOL __stdcall ReadDirectoryChangesW(
        HANDLE hDirectory,
        LPVOID lpBuffer,
        DWORD nBufferLength,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  return ReadDirectoryChangesExW(
           hDirectory,
           lpBuffer,
           nBufferLength,
           bWatchSubtree,
           dwNotifyFilter,
           lpBytesReturned,
           lpOverlapped,
           lpCompletionRoutine,
           ReadDirectoryNotifyInformation);
}
