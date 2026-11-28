/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x140091650
 * Callers:
 *     ?CanRunSetup@@YAHXZ @ 0x14007BF9C (-CanRunSetup@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     GetSetupCommandLine @ 0x140091518 (GetSetupCommandLine.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009460C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 1;
  if ( dword_1400C26B0 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v1 = L"Cmdline";
  if ( !dword_1400C26A0 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400C26B4 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v1, Data, 0x104u, 0LL) || !*(_WORD *)Data )
    return 0;
  return v0;
}
