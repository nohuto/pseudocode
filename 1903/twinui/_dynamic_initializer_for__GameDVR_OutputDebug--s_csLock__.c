/*
 * XREFs of _dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__ @ 0x180004540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__GameDVR_OutputDebug::s_csLock__()
{
  InitializeCriticalSectionEx(&GameDVR_OutputDebug::s_csLock.m_cs, 0, 0);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__GameDVR_OutputDebug::s_csLock__);
}
