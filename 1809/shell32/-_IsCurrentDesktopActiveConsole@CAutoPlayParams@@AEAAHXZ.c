/*
 * XREFs of ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x18026C25C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180268300 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1800C4420 (-GetCurrentSessionId@@YAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlayParams::_IsCurrentDesktopActiveConsole(CAutoPlayParams *this)
{
  unsigned int v1; // edi
  DWORD active; // ebx
  HDESK v3; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( (unsigned int)GetCurrentSessionId() == active )
    {
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v3 = OpenInputDesktop(0, 0, 2u);
          if ( v3 )
          {
            CloseDesktop(v3);
            return 1;
          }
        }
      }
    }
  }
  return v1;
}
