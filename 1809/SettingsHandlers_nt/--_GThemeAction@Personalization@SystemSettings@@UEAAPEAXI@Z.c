/*
 * XREFs of ??_GThemeAction@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18019B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x18019B93C (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeAction *__fastcall SystemSettings::Personalization::ThemeAction::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeAction *this,
        char a2)
{
  SystemSettings::Personalization::ThemeAction::~ThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
