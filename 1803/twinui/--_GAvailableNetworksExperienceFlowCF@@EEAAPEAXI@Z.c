/*
 * XREFs of ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x1802F14D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1802F1450 (--1AvailableNetworksExperienceFlowCF@@EEAA@XZ.c)
 */

AvailableNetworksExperienceFlowCF *__fastcall AvailableNetworksExperienceFlowCF::`scalar deleting destructor'(
        AvailableNetworksExperienceFlowCF *this,
        char a2)
{
  AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
