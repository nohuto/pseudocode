/*
 * XREFs of WaitForSingleObject @ 0x180021740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
}
