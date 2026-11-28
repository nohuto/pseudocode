/*
 * XREFs of ?GetMonitor@CLauncherUIMode@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x1800D2500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetMonitor(CLauncherUIMode *this, HMONITOR *a2)
{
  *a2 = (HMONITOR)*((_QWORD *)this + 11);
  return 0LL;
}
