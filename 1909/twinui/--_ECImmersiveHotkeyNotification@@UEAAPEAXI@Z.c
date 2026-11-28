/*
 * XREFs of ??_ECImmersiveHotkeyNotification@@UEAAPEAXI@Z @ 0x18025D410
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z @ 0x1800D65A0 (--_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveHotkeyNotification@@UEAA@XZ @ 0x18025D278 (--1CImmersiveHotkeyNotification@@UEAA@XZ.c)
 */

CImmersiveHotkeyNotification *__fastcall CImmersiveHotkeyNotification::`vector deleting destructor'(
        CImmersiveHotkeyNotification *this,
        char a2)
{
  CImmersiveHotkeyNotification::~CImmersiveHotkeyNotification(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
