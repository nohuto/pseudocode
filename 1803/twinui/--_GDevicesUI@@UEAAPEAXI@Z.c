/*
 * XREFs of ??_GDevicesUI@@UEAAPEAXI@Z @ 0x1803F15D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803F14D0 (--1DevicesUI@@UEAA@XZ.c)
 */

DevicesUI *__fastcall DevicesUI::`scalar deleting destructor'(DevicesUI *this, char a2)
{
  DevicesUI::~DevicesUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
