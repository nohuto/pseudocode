/*
 * XREFs of ?InitializeRegistrar@CLanguageFeaturesOnDemandSingleton@@AEAAXXZ @ 0x18016BDE0
 * Callers:
 *     wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___ @ 0x18016A548 (wil--ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1___.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___ @ 0x1800510D4 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 *     wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___ @ 0x18016A594 (wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___.c)
 *     ??0?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18016B25C (--0-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ??1?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18016B300 (--1-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Destroy@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18016B84C (-Destroy@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAXXZ @ 0x18016C8D0 (-StartActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@QEAAX.c)
 *     ?Stop@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016CA04 (-Stop@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageFeaturesOnDemandSingleton::InitializeRegistrar(RTL_SRWLOCK *this)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+30h] [rbp-D8h]
  _QWORD v8[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[40]; // [rsp+58h] [rbp-B0h] BYREF

  v8[3] = -2LL;
  v2 = RoInitialize(1LL);
  LODWORD(v7) = v2;
  AcquireSRWLockExclusive(this + 21);
  v6 = this + 21;
  if ( LODWORD(this[22].Ptr) == 1 || (unsigned int)(HIDWORD(this[22].Ptr) - 1) > 1 )
  {
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  else
  {
    LODWORD(this[22].Ptr) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v9,
      (__int64)"SettingsQueryForFeatures");
    v9[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::StartActivity((LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures *)v9);
    v6 = this;
    v3 = (unsigned int)wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a___((__int64)&v6);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v9,
      v3);
    memset(v8, 0, 24);
    v6 = (RTL_SRWLOCK *)v8;
    SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80___(
      (__int64)this,
      (__int128 **)&v6);
    AcquireSRWLockExclusive(this + 21);
    v6 = this + 21;
    if ( (int)v3 < 0 || LODWORD(this[22].Ptr) != 2 )
      LODWORD(this[22].Ptr) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    v9[0] = &LanguageFeaturesOnDemandSettingsTelemetryProvider::SettingsQueryForFeatures::`vftable';
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v9);
    wil::ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguageFeaturesOnDemandSettings,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  }
  if ( v2 >= 0 )
    RoUninitialize(v5, v4);
}
