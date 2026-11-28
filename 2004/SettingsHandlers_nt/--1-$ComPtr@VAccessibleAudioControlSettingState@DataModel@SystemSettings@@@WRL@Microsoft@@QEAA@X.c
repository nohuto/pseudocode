/*
 * XREFs of ??1?$ComPtr@VAccessibleAudioControlSettingState@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180013FD0
 * Callers:
 *     _SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting_::_1_::dtor$2 @ 0x18023BF68 (_SystemSettings--DataModel--AccessibileAudioControlVolumeSetting--AccessibileAudioC_ea_18023BF68.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800144D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>::~ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(result);
  }
  return result;
}
