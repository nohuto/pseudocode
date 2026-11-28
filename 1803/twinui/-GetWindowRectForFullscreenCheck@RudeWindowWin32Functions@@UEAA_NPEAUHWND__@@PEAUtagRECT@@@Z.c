/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052B60
 * Callers:
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800522A0 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     _lambda_4259c8943da67a4f419634f58a1493ba_::operator() @ 0x180052590 (_lambda_4259c8943da67a4f419634f58a1493ba_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(
        RudeWindowWin32Functions *this,
        HWND a2,
        struct tagRECT *a3)
{
  char v6; // bl

  if ( (GetWindowLongW(a2, -16) & 0xC40000) == 0 )
    return GetWindowRect(a2, a3);
  v6 = 0;
  if ( !GetClientRect(a2, a3) )
    return 0;
  SetLastError(0);
  if ( MapWindowPoints(a2, 0LL, (LPPOINT)a3, 2u) || !GetLastError() )
    return 1;
  return v6;
}
