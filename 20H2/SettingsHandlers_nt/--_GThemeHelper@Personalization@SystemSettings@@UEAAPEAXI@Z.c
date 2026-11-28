/*
 * XREFs of ??_GThemeHelper@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x18013D430 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeHelper *__fastcall SystemSettings::Personalization::ThemeHelper::`scalar deleting destructor'(
        SystemSettings::Personalization::ThemeHelper *this,
        char a2)
{
  SystemSettings::Personalization::ThemeHelper::~ThemeHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
