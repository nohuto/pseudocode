/*
 * XREFs of ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180062860
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006279C (--1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastHelper *__fastcall SystemSettings::DataModel::CHighContrastHelper::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastHelper *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastHelper::~CHighContrastHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
