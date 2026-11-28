/*
 * XREFs of ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B26F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B23C4 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarLocation *__fastcall SystemSettings::Taskbar::TaskbarLocation::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarLocation *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarLocation::~TaskbarLocation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
