/*
 * XREFs of ??_GCAltActivationInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089470
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800894B0 (--1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationInstructions *__fastcall SystemSettings::DataModel::CAltActivationInstructions::`scalar deleting destructor'(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationInstructions::~CAltActivationInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
