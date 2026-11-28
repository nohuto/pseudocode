/*
 * XREFs of ??_GCNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180075148 (--1CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorAudioChannelSetting *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorAudioChannelSetting::~CNarratorAudioChannelSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
