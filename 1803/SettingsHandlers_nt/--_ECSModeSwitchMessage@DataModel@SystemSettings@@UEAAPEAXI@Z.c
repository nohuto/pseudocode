/*
 * XREFs of ??_ECSModeSwitchMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180032540
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x180032408 (--1CSModeSwitchMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchMessage *__fastcall SystemSettings::DataModel::CSModeSwitchMessage::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchMessage *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchMessage::~CSModeSwitchMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
