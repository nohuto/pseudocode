/*
 * XREFs of CreateMutexA @ 0x180055CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCSTR lpName)
{
  return CreateMutexExA(lpMutexAttributes, lpName, bInitialOwner, 0x1F0001u);
}
