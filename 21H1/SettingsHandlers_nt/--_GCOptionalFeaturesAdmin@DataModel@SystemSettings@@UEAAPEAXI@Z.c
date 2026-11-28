/*
 * XREFs of ??_GCOptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180170F34
 * Callers:
 *     ??_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180172CC0 (--_ECOptionalFeaturesAdmin@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ @ 0x180170F74 (--1COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesAdmin *__fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesAdmin *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesAdmin::~COptionalFeaturesAdmin(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
