/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180031D20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800299D4 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002FCC4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180031BB0 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  int v5; // eax
  const WCHAR *v6; // rdx
  SystemSettings::Accessibility::BrailleDriverSettings **BrailleDriverSettings; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-10h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      BrailleDriverSettings = (SystemSettings::Accessibility::BrailleDriverSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                                                                         (__int64)this,
                                                                                         &v9);
      SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(*BrailleDriverSettings);
      v8 = v10;
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
          if ( !_InterlockedDecrement(v8 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
      return;
    case 4:
      v6 = L"IsApplicable";
      goto LABEL_16;
    case 0xB:
      v4 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
      v3 = L"Value";
      goto LABEL_10;
    case 0xC:
      v6 = L"PossibleValues";
LABEL_16:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
        v6);
      v3 = L"IsEnabled";
      goto LABEL_17;
    case 0xD:
      *((_BYTE *)this + 240) = 0;
      v3 = L"HasActionFailed";
      v4 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
      goto LABEL_10;
    case 0xE:
      v5 = *((_DWORD *)a2 + 10);
      *((_DWORD *)this + 61) = v5;
      *((_BYTE *)this + 240) = v5 != 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
        L"ErrorMessage");
      v3 = L"HasActionFailed";
LABEL_17:
      v4 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
      goto LABEL_10;
  }
  if ( *(_DWORD *)a2 == 15
    && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 4) + 192LL))(
      (char *)this + 32,
      ((unsigned __int64)this + 32) & -(__int64)(this != 0LL));
    SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers();
    v3 = L"IsApplicable";
    v4 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
LABEL_10:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
  }
}
