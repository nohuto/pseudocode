/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180043E74
 * Callers:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180043E00 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x180043E40 (--_GShell32LoggingTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1801A1CE0 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x1801C0BB0 (--_EFileExplorerPerf@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  __int64 v2; // rbx

  v1 = *((_BYTE *)this + 16) == 0;
  *(_QWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 1);
    EtwEventUnregister(*(_QWORD *)(v2 + 32));
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
  }
}
