/*
 * XREFs of ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C5FC0 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::StickerPackageHelper *__fastcall SystemSettings::DataModel::StickerPackageHelper::`vector deleting destructor'(
        SystemSettings::DataModel::StickerPackageHelper *this,
        char a2)
{
  SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
