/*
 * XREFs of ?DoGetValueAsyncWork@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180041760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ @ 0x1800456CC (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C6C4C (--1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this)
{
  __int64 v2; // rcx
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0
    && (int)CLanguageLogicSingleton::EnumerateDisplayLanguages(
              v2,
              ((unsigned __int64)this + 304) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)) >= 0 )
  {
    SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetCurrentIndex(this);
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802EAB98);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E62B8);
  }
  Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper((Microsoft::WRL::Wrappers::RoInitializeWrapper *)&v3);
}
