/*
 * XREFs of CreateSemaphoreW @ 0x18007ADB0
 * Callers:
 *     <none>
 * Callees:
 *     CreateSemaphoreExW @ 0x180023E70 (CreateSemaphoreExW.c)
 */

HANDLE __stdcall CreateSemaphoreW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName)
{
  return CreateSemaphoreExW(lpSemaphoreAttributes, lInitialCount, lMaximumCount, lpName, 0, 0x1F0003u);
}
