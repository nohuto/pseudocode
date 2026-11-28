/*
 * XREFs of ??_EHotkeyHandler@@UEAAPEAXI@Z @ 0x1803888B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HotkeyHandler@@UEAA@XZ @ 0x180388720 (--1HotkeyHandler@@UEAA@XZ.c)
 */

HotkeyHandler *__fastcall HotkeyHandler::`vector deleting destructor'(HotkeyHandler *this, char a2)
{
  HotkeyHandler::~HotkeyHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
