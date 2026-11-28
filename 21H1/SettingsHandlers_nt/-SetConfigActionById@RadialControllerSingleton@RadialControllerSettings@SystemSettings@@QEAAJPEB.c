/*
 * XREFs of ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1801A04E0
 * Callers:
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18019D0C0 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x18019D508 (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019956C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1801A0694 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  __int64 v5; // rdi
  struct Windows::Data::Input::RadialControllerActions *GlobalConfigHelper; // rax

  v5 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    271,
    "SetConfigActionById: id=%ws, actionIndex=%d, action=%d",
    a2,
    a3,
    a4);
  GlobalConfigHelper = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(this);
  if ( (int)v5 < (int)((__int64)(*((_QWORD *)GlobalConfigHelper + 1) - *(_QWORD *)GlobalConfigHelper) >> 2) )
    *(_DWORD *)(*(_QWORD *)GlobalConfigHelper + 4 * v5) = a4;
  return 0LL;
}
