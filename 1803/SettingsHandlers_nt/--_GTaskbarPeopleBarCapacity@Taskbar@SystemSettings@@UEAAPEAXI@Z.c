/*
 * XREFs of ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18005CE30
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ @ 0x18005CCF8 (--1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarPeopleBarCapacity *__fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity::~TaskbarPeopleBarCapacity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
