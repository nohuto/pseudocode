/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x1400316BC
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     GetSetupCommandLine @ 0x140031744 (GetSetupCommandLine.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 0;
  v1 = L"Cmdline";
  if ( !dword_14009A8C0 )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_14009A8C4 )
      v2 = (const wchar_t *)L"Cmdline";
    v1 = (const WCHAR *)v2;
  }
  *(_WORD *)Data = 0;
  if ( !(unsigned int)GetSetupCommandLine(v1, Data) && *(_WORD *)Data )
    return 1;
  return v0;
}
