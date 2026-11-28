/*
 * XREFs of ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ECB60
 * Callers:
 *     ??0RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007D7F4 (--0RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007F108 (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ECC80 (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ECE18 (--0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ECED8 (--0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED064 (--0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED1E4 (--0CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED24C (--0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED328 (--0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800FE47C (--0CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010C4DC (--0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180132D10 (--0CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x18016D6F4 (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B7E90 (--0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x18001ED24 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 */

SystemSettings::DataModel::CLabeledStringSetting *__fastcall SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(
        SystemSettings::DataModel::CLabeledStringSetting *this)
{
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
