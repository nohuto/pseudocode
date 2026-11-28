/*
 * XREFs of ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180194670
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x180194288 (--1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowSourceManager *__fastcall SystemSettings::Personalization::CSlideshowSourceManager::`scalar deleting destructor'(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSourceManager::~CSlideshowSourceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
