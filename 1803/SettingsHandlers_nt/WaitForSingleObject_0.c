/*
 * XREFs of WaitForSingleObject_0 @ 0x18001963C
 * Callers:
 *     HrWaitForSingleObject @ 0x180208310 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
