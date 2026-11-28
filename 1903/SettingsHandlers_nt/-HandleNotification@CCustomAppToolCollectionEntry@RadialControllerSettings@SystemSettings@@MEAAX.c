/*
 * XREFs of ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801D9710
 * Callers:
 *     ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801D83F0 (-HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSetting.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B13E4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  unsigned int v4; // r8d
  const HSTRING__ *v5; // rdx
  int v6; // eax

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
    "na",
    0xBFu,
    "CCustomAppToolCollection::HandleNotification");
  if ( *(_DWORD *)a2 == 8 )
  {
    v6 = *((_DWORD *)this + 80);
    if ( v6 <= *((_DWORD *)a2 + 13) )
      return;
    v5 = &stru_1802F4378;
    *((_DWORD *)this + 80) = v6 - 1;
    goto LABEL_7;
  }
  if ( *(_DWORD *)a2 == 9 && *((_DWORD *)this + 80) == *((_DWORD *)a2 + 13) )
  {
    std::wstring::assign((char *)this + 256, *((void **)a2 + 2));
    v5 = &stru_1802FE698;
LABEL_7:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)((char *)this + 32),
      (const WCHAR *)v5,
      v4);
  }
}
