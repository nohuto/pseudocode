/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C0060D90
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C00619F0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C025B054 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C025B5D4 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x1C025BBDC (EdpEnforcementLog_FileRequiresEncryption.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // r9

  v3 = 0;
  if ( *(_DWORD *)hProvider )
    return TlgKeywordOn(hProvider, 0LL) != 0;
  return v3;
}
