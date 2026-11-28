/*
 * XREFs of ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180028020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18002988C (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180029970 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a2 )
  {
    switch ( *(_DWORD *)a2 )
    {
      case 4:
        v5 = (const unsigned __int16 *)&stru_18028C4F8;
        break;
      case 0xB:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
          L"Value");
        return;
      case 0xC:
        v5 = L"PossibleValues";
        break;
      default:
        switch ( *(_DWORD *)a2 )
        {
          case 0xD:
            *((_BYTE *)this + 240) = 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const unsigned __int16 *)&stru_18028C8B0);
            return;
          case 0xE:
            v4 = *((_DWORD *)a2 + 10);
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            *((_DWORD *)this + 61) = v4;
            *((_BYTE *)this + 240) = v4 != 0;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
              (const unsigned __int16 *)&stru_18028C518);
            v3 = &stru_18028C8B0;
            break;
          case 0xF:
            v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
            (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, unsigned __int64))(*((_QWORD *)this + 4)
                                                                                                + 192LL))(
              v2,
              (unsigned __int64)v2 & -(__int64)(this != 0LL));
            SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers();
            v3 = &stru_18028C4F8;
            break;
          default:
            return;
        }
        goto LABEL_9;
    }
    v2 = (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleDriverSetting *)((char *)this + 32),
      v5);
    v3 = &stru_180285128;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)v3);
    return;
  }
  v6 = *((_QWORD *)&xmmword_180366850 + 1);
  v7 = xmmword_180366850;
  *(_OWORD *)v8 = 0LL;
  if ( *((_QWORD *)&xmmword_180366850 + 1) )
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180366850 + 1) + 8LL));
  std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
    v8,
    v7,
    v6);
  SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v8[0]);
  if ( v8[1] )
    std::_Ref_count_base::_Decref(v8[1]);
}
