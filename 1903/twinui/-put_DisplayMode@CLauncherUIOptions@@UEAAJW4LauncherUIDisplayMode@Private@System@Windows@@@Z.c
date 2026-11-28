/*
 * XREFs of ?put_DisplayMode@CLauncherUIOptions@@UEAAJW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x180091770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_DisplayMode(CLauncherUIOptions *this, int value)
{
  this->m_rcWindowRect.top = value;
  return 0LL;
}
