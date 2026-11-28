/*
 * XREFs of __crtInitializeCriticalSectionEx @ 0x1800B89E0
 * Callers:
 *     _Mtxinit @ 0x1800B8A40 (_Mtxinit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}
