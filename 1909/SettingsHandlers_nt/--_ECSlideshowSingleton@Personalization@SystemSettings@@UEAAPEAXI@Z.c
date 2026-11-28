/*
 * XREFs of ??_ECSlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180178D90
 * Callers:
 *     ??_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x1800A30B0 (--_ECSlideshowSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800184B0 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowSingleton *__fastcall SystemSettings::Personalization::CSlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton::~CSlideshowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
