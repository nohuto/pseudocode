/*
 * XREFs of ??_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B5F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1800176EC (--1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMeteredSettingSingleton *__fastcall SystemSettings::DataModel::CMeteredSettingSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CMeteredSettingSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CMeteredSettingSingleton::~CMeteredSettingSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
