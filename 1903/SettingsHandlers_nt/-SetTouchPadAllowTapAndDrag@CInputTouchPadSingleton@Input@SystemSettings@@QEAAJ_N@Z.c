/*
 * XREFs of ?SetTouchPadAllowTapAndDrag@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801952AC
 * Callers:
 *     ?SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801920E0 (-SetValue@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180194FD4 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadAllowTapAndDrag(
        SystemSettings::Input::CInputTouchPadSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v2; // rcx
  const char *v3; // r9
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HIDWORD(qword_18036A684) = HIDWORD(qword_18036A684) & 0xFFFFFFFB | (4 * a2);
  if ( !(unsigned int)SetPrecisionTouchPadConfiguration(&stru_18036A668.Data4[4]) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8A,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
             v3);
  v5 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v2);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    139LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
