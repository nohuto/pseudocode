/*
 * XREFs of ??_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180047640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x180047480 (--1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchInstructions *__fastcall SystemSettings::DataModel::CSModeSwitchInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchInstructions::~CSModeSwitchInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
