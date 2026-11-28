/*
 * XREFs of ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x180391570
 * Callers:
 *     ??_EShellTargetingTracker@@WCI@EAAPEAXI@Z @ 0x1800C06D0 (--_EShellTargetingTracker@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x180391404 (--1ShellTargetingTracker@@UEAA@XZ.c)
 */

ShellTargetingTracker *__fastcall ShellTargetingTracker::`scalar deleting destructor'(
        ShellTargetingTracker *this,
        char a2)
{
  ShellTargetingTracker::~ShellTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
