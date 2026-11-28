/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x1800275C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002898C (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002A278 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  int v2; // eax
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  const HSTRING__ *v4; // rdx
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 4:
        v5 = (const unsigned __int16 *)&stru_18028B298;
        break;
      case 0xB:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          L"Value");
        return;
      case 0xC:
        v5 = L"PossibleValues";
        break;
      case 0xD:
        *((_BYTE *)this + 240) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          (const unsigned __int16 *)&stru_18028B650);
        return;
      case 0xE:
        v2 = *((_DWORD *)a2 + 10);
        v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
        *((_DWORD *)this + 61) = v2;
        *((_BYTE *)this + 240) = v2 != 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          (const unsigned __int16 *)&stru_18028B2B8);
        v4 = &stru_18028B650;
        goto LABEL_8;
      default:
        return;
    }
    v3 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v5);
    v4 = &stru_180283F88;
LABEL_8:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)v4);
    return;
  }
  v6 = *((_QWORD *)&xmmword_180365850 + 1);
  v7 = xmmword_180365850;
  *(_OWORD *)v8 = 0LL;
  if ( *((_QWORD *)&xmmword_180365850 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180365850 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v8,
    v7,
    v6);
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v8[0]);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
}
