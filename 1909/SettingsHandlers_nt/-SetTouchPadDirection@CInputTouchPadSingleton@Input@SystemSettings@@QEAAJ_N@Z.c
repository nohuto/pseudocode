/*
 * XREFs of ?SetTouchPadDirection@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180195EC0
 * Callers:
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180192AD0 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180195B58 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadDirection(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HIDWORD(qword_18036B67C) = HIDWORD(qword_18036B67C) & 0xFFFFFFF7 | (8 * a2);
  if ( !(unsigned int)SetPrecisionTouchPadConfiguration(&stru_18036B668.Data4[4]) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7A,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
             v3);
  v5 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    123LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
