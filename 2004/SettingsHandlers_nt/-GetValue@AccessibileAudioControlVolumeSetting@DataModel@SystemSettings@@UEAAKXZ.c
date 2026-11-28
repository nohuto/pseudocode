/*
 * XREFs of ?GetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180013C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::GetValue(RTL_SRWLOCK **this)
{
  return SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this[30]);
}
