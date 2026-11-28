/*
 * XREFs of ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001E770
 * Callers:
 *     ??_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z @ 0x180081C70 (--_EAccessibleAudioControlSettingState@DataModel@SystemSettings@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ @ 0x1800187C8 (--1AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AccessibleAudioControlSettingState *__fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::`vector deleting destructor'(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        char a2)
{
  SystemSettings::DataModel::AccessibleAudioControlSettingState::~AccessibleAudioControlSettingState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
