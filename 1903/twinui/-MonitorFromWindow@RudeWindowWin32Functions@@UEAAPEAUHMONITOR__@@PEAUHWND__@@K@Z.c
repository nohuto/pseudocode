/*
 * XREFs of ?MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z @ 0x18009E4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMONITOR __fastcall RudeWindowWin32Functions::MonitorFromWindow(
        RudeWindowWin32Functions *this,
        HWND hwnd,
        DWORD dwFlags)
{
  return MonitorFromWindow(hwnd, dwFlags);
}
