/*
 * XREFs of CreateSemaphoreW @ 0x18006B270
 * Callers:
 *     <none>
 * Callees:
 *     CreateSemaphoreExW @ 0x180039C90 (CreateSemaphoreExW.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  return CreateSemaphoreExW(lpSemaphoreAttributes, lInitialCount, lMaximumCount, lpName, 0, 0x1F0003u);
}
