/*
 * XREFs of FindCloseChangeNotification @ 0x1800808F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindCloseChangeNotification(HANDLE hChangeHandle)
{
  return CloseHandle(hChangeHandle);
}
