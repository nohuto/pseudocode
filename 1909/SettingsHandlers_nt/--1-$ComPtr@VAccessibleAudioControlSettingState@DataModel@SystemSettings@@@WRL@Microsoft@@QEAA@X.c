/*
 * XREFs of ??1?$ComPtr@VAccessibleAudioControlSettingState@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001F07C
 * Callers:
 *     _SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting_::_1_::dtor$1 @ 0x18001EF67 (_SystemSettings--DataModel--AccessibileAudioControlVolumeSetting--AccessibileAudioC_ea_18001EF67.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180010020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>::~ComPtr<SystemSettings::DataModel::AccessibleAudioControlSettingState>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(
             result,
             a2);
  }
  return result;
}
