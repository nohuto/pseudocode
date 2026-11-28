/*
 * XREFs of ?get_DisplayMode@CLauncherUIOptions@@UEAAJPEAW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x1800B88F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::get_DisplayMode(
        CLauncherUIOptions *this,
        Windows::System::Private::LauncherUIDisplayMode *value)
{
  *value = (Windows::System::Private::LauncherUIDisplayMode)this->m_rcWindowRect.top;
  return 0LL;
}
