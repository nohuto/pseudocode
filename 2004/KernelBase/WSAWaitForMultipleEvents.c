/*
 * XREFs of WSAWaitForMultipleEvents @ 0x18010E590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WSAWaitForMultipleEvents(
        DWORD cEvents,
        const HANDLE *lphEvents,
        BOOL fWaitAll,
        DWORD dwTimeout,
        BOOL fAlertable)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
