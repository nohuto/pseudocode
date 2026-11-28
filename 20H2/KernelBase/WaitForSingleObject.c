/*
 * XREFs of WaitForSingleObject @ 0x180022DB0
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
}
