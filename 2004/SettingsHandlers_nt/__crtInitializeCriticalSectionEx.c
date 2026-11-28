/*
 * XREFs of __crtInitializeCriticalSectionEx @ 0x18023A87C
 * Callers:
 *     _Mtxinit @ 0x18023AB8C (_Mtxinit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall _crtInitializeCriticalSectionEx(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, DWORD Flags)
{
  return InitializeCriticalSectionEx(lpCriticalSection, dwSpinCount, Flags);
}
