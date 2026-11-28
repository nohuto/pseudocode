/*
 * XREFs of ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18009C5D0
 * Callers:
 *     ?PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ @ 0x18009C580 (-PerformDelayedInitialization@CSettingsFlow@@UEAAJXZ.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18034F020 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall CSettingsFlow::_InitializeUIThread(CSettingsFlow *this)
{
  HANDLE EventW; // rax
  signed int result; // eax

  if ( *((_QWORD *)this + 15)
    || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 15) = EventW) != 0LL)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)s_RunThread, this, 8u, (LPTHREAD_START_ROUTINE)s_InitThread) )
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
    result = ResultFromKnownLastError();
    if ( result >= 0 )
      return *((_QWORD *)this + 14) == 0LL ? 0x80004005 : 0;
  }
  return result;
}
