/*
 * XREFs of ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ @ 0x180100440
 * Callers:
 *     ?CreateInstance@CRestorePCSettings@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180100370 (-CreateInstance@CRestorePCSettings@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004D5F0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x180100410 (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings(RTL_SRWLOCK *this)
{
  DWORD LastError; // edi
  __int64 v3; // rbx
  struct tagLOG_PARTIAL_MSG *v4; // rax
  WCHAR Dst[264]; // [rsp+60h] [rbp-228h] BYREF

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this->Ptr = &SystemSettings::DataModel::CRestorePCSettings::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\Panther", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    WdsInitialize(L"Recoverysettings", 1LL, Dst, Dst, 50393088, 0, 0LL);
  }
  LastError = GetLastError();
  v3 = CurrentIP();
  v4 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings Initializing...");
  WdsSetupLogMessageW(
    v4,
    0LL,
    L"D",
    0LL,
    24,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
    L"SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings",
    v3,
    LastError,
    0LL,
    0);
  return this;
}
