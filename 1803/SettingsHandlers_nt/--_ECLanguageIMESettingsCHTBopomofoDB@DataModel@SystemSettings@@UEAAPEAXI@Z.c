/*
 * XREFs of ??_ECLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18012A440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800E93E4 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
