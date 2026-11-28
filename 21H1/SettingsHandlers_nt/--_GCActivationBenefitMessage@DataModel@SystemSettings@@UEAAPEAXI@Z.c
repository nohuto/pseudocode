/*
 * XREFs of ??_GCActivationBenefitMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800856F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x180085730 (--1CActivationBenefitMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationBenefitMessage *__fastcall SystemSettings::DataModel::CActivationBenefitMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationBenefitMessage *this,
        char a2)
{
  SystemSettings::DataModel::CActivationBenefitMessage::~CActivationBenefitMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
