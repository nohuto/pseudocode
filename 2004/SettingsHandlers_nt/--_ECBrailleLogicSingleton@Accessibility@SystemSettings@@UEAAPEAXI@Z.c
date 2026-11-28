/*
 * XREFs of ??_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x1800222D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180021B3C (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleLogicSingleton *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::`vector deleting destructor'(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::~CBrailleLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
