/*
 * XREFs of ??1?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180013FBC
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::AccessibileAudioControlVolumeSetting__::_1_::dtor$0 @ 0x18023E99A (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--AccessibileAudioControlVolumeSetting__.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180018CB0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting>::~ComPtr<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
