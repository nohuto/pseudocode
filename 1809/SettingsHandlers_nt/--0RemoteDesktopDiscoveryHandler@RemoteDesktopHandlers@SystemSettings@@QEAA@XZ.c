/*
 * XREFs of ??0RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x180066A28
 * Callers:
 *     ?CreateInstance@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180066D60 (-CreateInstance@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSetti.c)
 * Callees:
 *     ??0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z @ 0x180066994 (--0RemoteDesktopCheckBoxLinkHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@PEBG00@Z.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::RemoteDesktopDiscoveryHandler(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopCheckBoxLinkHandler::RemoteDesktopCheckBoxLinkHandler(
    this,
    L"SystemSettings_RemoteDesktop_CheckBox_Discovery_Description",
    a3,
    L"shell:::{67CA7650-96E6-4FDD-BB43-A8E774F73A57}");
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
