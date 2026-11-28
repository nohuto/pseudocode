/*
 * XREFs of ??_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018AC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180017B9C (--1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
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
