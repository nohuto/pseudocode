/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000DA84
 * Callers:
 *     ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000DA50 (--_ELauncherDesktopProvider@@UEAAPEAXI@Z.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800C0FB0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  const _TlgProvider_t *m_providerHandle; // rbx

  v1 = !this->m_ownsProviderHandle;
  this->__vftable = (wil::TraceLoggingProvider_vtbl *)TabletModeControllerTelemetry::`vftable';
  if ( !v1 )
  {
    m_providerHandle = this->m_providerHandle;
    EventUnregister(m_providerHandle->RegHandle);
    m_providerHandle->RegHandle = 0LL;
    m_providerHandle->LevelPlus1 = 0;
  }
}
