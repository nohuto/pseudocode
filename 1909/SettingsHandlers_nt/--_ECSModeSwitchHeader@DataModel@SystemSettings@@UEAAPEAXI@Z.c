/*
 * XREFs of ??_ECSModeSwitchHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180047600
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x1800473E0 (--1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchHeader *__fastcall SystemSettings::DataModel::CSModeSwitchHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchHeader *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchHeader::~CSModeSwitchHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
