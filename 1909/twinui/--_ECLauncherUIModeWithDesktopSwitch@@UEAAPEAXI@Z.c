/*
 * XREFs of ??_ECLauncherUIModeWithDesktopSwitch@@UEAAPEAXI@Z @ 0x18042F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherUIMode@@UEAA@XZ @ 0x180155A60 (--1CLauncherUIMode@@UEAA@XZ.c)
 */

CLauncherUIModeWithDesktopSwitch *__fastcall CLauncherUIModeWithDesktopSwitch::`vector deleting destructor'(
        CLauncherUIModeWithDesktopSwitch *this,
        char a2)
{
  CLauncherUIMode::~CLauncherUIMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
