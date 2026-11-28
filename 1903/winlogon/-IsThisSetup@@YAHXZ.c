/*
 * XREFs of ?IsThisSetup@@YAHXZ @ 0x140088F80
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 IsThisSetup(void)
{
  __int64 result; // rax

  if ( dword_1400B86B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  result = 0LL;
  if ( dword_1400B86A0 || dword_1400B86B4 )
    return 1LL;
  return result;
}
