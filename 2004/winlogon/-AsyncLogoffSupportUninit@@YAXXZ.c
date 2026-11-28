/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x14000F54C
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400C7520 )
  {
    dword_1400C7520 = 0;
    while ( dword_1400C77B0 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( hWaitHandle )
    {
      RtlDeregisterWait(hWaitHandle);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
  }
}
