/*
 * XREFs of ??_EVirtualDesktopAcessibility@@UEAAPEAXI@Z @ 0x18038D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x18038D000 (--1VirtualDesktopAcessibility@@UEAA@XZ.c)
 */

VirtualDesktopAcessibility *__fastcall VirtualDesktopAcessibility::`vector deleting destructor'(
        VirtualDesktopAcessibility *this,
        char a2)
{
  VirtualDesktopAcessibility::~VirtualDesktopAcessibility(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
