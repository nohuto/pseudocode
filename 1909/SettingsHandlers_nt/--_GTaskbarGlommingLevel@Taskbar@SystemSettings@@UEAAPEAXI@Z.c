/*
 * XREFs of ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B26B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B2328 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarGlommingLevel *__fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel::~TaskbarGlommingLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
