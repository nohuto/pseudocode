/*
 * XREFs of ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801945A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180194204 (--1CSlideshowFolderPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowFolderPicker *__fastcall SystemSettings::Personalization::CSlideshowFolderPicker::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowFolderPicker::~CSlideshowFolderPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
