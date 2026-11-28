/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800B800C
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x1800B8130 (-PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803AA4D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HRESULT result; // eax

  if ( !this->_hEventShutdownSettingsThread )
    this->_hEventShutdownSettingsThread = CreateEventW(0LL, 1, 0, 0LL);
  if ( this->_hEventShutdownSettingsThread || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_RunThread, this, 8u, (LPTHREAD_START_ROUTINE)s_InitThread) )
      return this->_pMessenger == 0LL ? 0x80004005 : 0;
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return this->_pMessenger == 0LL ? 0x80004005 : 0;
  }
  return result;
}
