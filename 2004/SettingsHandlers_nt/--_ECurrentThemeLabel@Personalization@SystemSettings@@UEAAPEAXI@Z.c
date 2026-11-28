/*
 * XREFs of ??_ECurrentThemeLabel@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801308B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ @ 0x1801308F0 (--1CurrentThemeLabel@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CurrentThemeLabel *__fastcall SystemSettings::Personalization::CurrentThemeLabel::`vector deleting destructor'(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        char a2)
{
  SystemSettings::Personalization::CurrentThemeLabel::~CurrentThemeLabel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
