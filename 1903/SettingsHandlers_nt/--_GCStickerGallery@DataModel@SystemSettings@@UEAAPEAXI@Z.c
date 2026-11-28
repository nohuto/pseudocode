/*
 * XREFs of ??_GCStickerGallery@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004FF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x18004FE7C (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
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
