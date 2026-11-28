/*
 * XREFs of ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x180077978
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180415F60 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_InitMonitors(CDesktopBrowser *this)
{
  HMONITOR *v2; // rsi
  HMONITOR v3; // rdi
  unsigned int SystemMetrics; // ecx
  unsigned int v5; // eax
  LPARAM dwData[2]; // [rsp+20h] [rbp-28h] BYREF

  dwData[0] = 0LL;
  v2 = (HMONITOR *)((char *)this + 304);
  dwData[1] = (LPARAM)this + 304;
  v3 = MonitorFromPoint(0LL, 1u);
  EnumDisplayMonitors(0LL, 0LL, MultiMonEnumCallBack, (LPARAM)dwData);
  SystemMetrics = GetSystemMetrics(80);
  *((_DWORD *)this + 75) = SystemMetrics;
  if ( SystemMetrics > 0x10 )
  {
    *((_DWORD *)this + 75) = 16;
    SystemMetrics = 16;
  }
  if ( *v2 != v3 )
  {
    v5 = 1;
    if ( SystemMetrics > 1 )
    {
      while ( *((HMONITOR *)this + v5 + 38) != v3 )
      {
        if ( ++v5 >= *((_DWORD *)this + 75) )
          return;
      }
      *((_QWORD *)this + v5 + 38) = *v2;
      *v2 = v3;
    }
  }
}
