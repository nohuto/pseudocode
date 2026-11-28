/*
 * XREFs of ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180014848
 * Callers:
 *     ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180013740 (-CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001355C (--0AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180018CA0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::AccessibileAudioControlVolumeSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::AccessibileAudioControlVolumeSetting,>(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting **a1)
{
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *v2; // rax
  SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *)operator new(
                                                                            0xF8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::AccessibileAudioControlVolumeSetting(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}
