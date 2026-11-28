/*
 * XREFs of ?HandleNotification@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x1801C74C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C2520 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::HandleNotification(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  unsigned int v4; // r8d

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x166u,
    "CDevicesRadialControllerCustomTool::HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 7 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 28) + 248LL))((char *)this - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)((char *)this - 224),
      (const WCHAR *)&stru_180283F88,
      v4);
  }
}
