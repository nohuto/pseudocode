/*
 * XREFs of ??1CCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180125F6C
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::CCHSPinyinIME_ExportSelfLearnedPhrases_::_1_::dtor$0 @ 0x18011F931 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--CCHSPinyinIME_ExportSelfLear.c)
 *     ??1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ @ 0x180125E88 (--1CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180129310 (--_ECCHSPinyinIME_FileSavePicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::~CCHSPinyinIME_FileSavePicker(
        SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
