/*
 * XREFs of ??_GCPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D2070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D17E4 (--1CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemProUpgradeMessage *__fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage::~CPCSystemProUpgradeMessage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
