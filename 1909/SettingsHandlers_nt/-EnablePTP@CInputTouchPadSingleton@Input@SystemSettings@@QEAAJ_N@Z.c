/*
 * XREFs of ?EnablePTP@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x18006CF88
 * Callers:
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801923B0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x180195AB8 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180195BC0 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::EnablePTP(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !(unsigned int)EnableTouchPad(a2) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x50,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
             v3);
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v2);
  v7 = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(v5, &v7);
  return 0LL;
}
