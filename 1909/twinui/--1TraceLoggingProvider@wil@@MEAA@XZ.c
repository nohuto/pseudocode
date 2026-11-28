/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000D774
 * Callers:
 *     ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000D740 (--_ELauncherDesktopProvider@@UEAAPEAXI@Z.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x1800C56B0 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  __int64 v2; // rbx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &TabletModeControllerTelemetry::`vftable';
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 1);
    EventUnregister(*(_QWORD *)(v2 + 32));
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
  }
}
