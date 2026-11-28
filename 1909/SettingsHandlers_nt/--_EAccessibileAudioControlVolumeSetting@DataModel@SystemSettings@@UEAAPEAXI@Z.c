/*
 * XREFs of ??_EAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001F154 (--1AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *__fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        char a2)
{
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::~AccessibileAudioControlVolumeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
