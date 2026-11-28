/*
 * XREFs of ??_GCStickerGallery@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C4FA0 (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CStickerGallery *__fastcall SystemSettings::DataModel::CStickerGallery::`scalar deleting destructor'(
        SystemSettings::DataModel::CStickerGallery *this,
        char a2)
{
  SystemSettings::DataModel::CStickerGallery::~CStickerGallery(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
