/*
 * XREFs of ?IsThisSetup@@YAHXZ @ 0x140091760
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 IsThisSetup(void)
{
  __int64 result; // rax

  if ( dword_1400C26B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  result = 0LL;
  if ( dword_1400C26A0 || dword_1400C26B4 )
    return 1LL;
  return result;
}
