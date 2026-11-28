/*
 * XREFs of ?HandleNotification@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18009D830
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800998B8 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A60A4 (-RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@.c)
 *     ?UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800A828C (-UpdateSelectedDeviceInUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSett.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        __int64 a3,
        const char *a4)
{
  int updated; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this + 4, (const WCHAR *)L"IsApplicable");
  }
  else
  {
    if ( *(int *)a2 <= 4 )
      return;
    if ( *(int *)a2 <= 6 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList(
                  (__int64)this,
                  (__int64)a2 + 8,
                  a3,
                  a4);
      if ( updated >= 0 )
        return;
      v5 = 1780LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 7 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::UpdateSelectedDeviceInUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated >= 0 )
        return;
      v5 = 1785LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 9 )
    {
      updated = SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::RemoveDeviceFromUIList(
                  this,
                  (char *)a2 + 8);
      if ( updated < 0 )
      {
        v5 = 1790LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
      }
    }
  }
}
