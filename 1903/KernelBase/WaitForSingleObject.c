/*
 * XREFs of WaitForSingleObject @ 0x180041DF0
 * Callers:
 *     BaseCopyStream @ 0x180049A18 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
}
