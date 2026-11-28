/*
 * XREFs of ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x180154AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E33C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180159BFC (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ??$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_50b309da634936a09cfcbebae694105d_@@@Z @ 0x18015A550 (--$_Notify@V_lambda_50b309da634936a09cfcbebae694105d_@@@-$CSingletonHelper@W4TouchpadSettingUpda.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::SetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned int)EnableTouchPad(a2) )
  {
    SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v2);
    v8 = 2;
    v9 = &v8;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_Notify<_lambda_50b309da634936a09cfcbebae694105d_>(
      v5,
      &v9);
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x51,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v3);
  }
  return v4;
}
