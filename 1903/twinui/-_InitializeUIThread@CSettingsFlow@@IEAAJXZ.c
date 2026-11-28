/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x1800484C0
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x180048470 (-PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18037A870 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HANDLE EventW; // rax
  HRESULT result; // eax

  if ( this->_hEventShutdownSettingsThread
    || (EventW = CreateEventW(0LL, 1, 0, 0LL), (this->_hEventShutdownSettingsThread = EventW) != 0LL)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_RunThread, this, 8u, s_InitThread) )
      return this->_pMessenger == 0LL ? 0x80004005 : 0;
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return this->_pMessenger == 0LL ? 0x80004005 : 0;
  }
  return result;
}
