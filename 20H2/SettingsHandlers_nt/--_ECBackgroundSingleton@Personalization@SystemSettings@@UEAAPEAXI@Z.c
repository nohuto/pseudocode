/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180132A70
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180133FF0 (--_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180132AB0 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
