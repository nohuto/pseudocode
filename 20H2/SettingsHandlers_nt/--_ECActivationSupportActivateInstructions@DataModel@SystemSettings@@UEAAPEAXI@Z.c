/*
 * XREFs of ??_ECActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180084810
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x180084850 (--1CActivationSupportActivateInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationSupportActivateInstructions *__fastcall SystemSettings::DataModel::CActivationSupportActivateInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationSupportActivateInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CActivationSupportActivateInstructions::~CActivationSupportActivateInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
