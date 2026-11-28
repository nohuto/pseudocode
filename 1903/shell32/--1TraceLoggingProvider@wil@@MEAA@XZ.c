/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18009DF74
 * Callers:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x18009DF00 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ??_GShell32LoggingTelemetry@@UEAAPEAXI@Z @ 0x18009DF40 (--_GShell32LoggingTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1801A24A0 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EFileExplorerPerf@@UEAAPEAXI@Z @ 0x1801C1350 (--_EFileExplorerPerf@@UEAAPEAXI@Z.c)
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
