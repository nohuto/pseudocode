/*
 * XREFs of ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180041940
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180107830 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180041744 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180108EAC (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x180109338 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18022A3B0 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::RemoveKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // eax
  int IsRemovableKeyboard; // eax
  const char *v5; // r9
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  CKeyboardLogicSingleton *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  int v16[2]; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+28h] [rbp-30h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v19; // [rsp+38h] [rbp-20h]
  LPCWCH v20; // [rsp+40h] [rbp-18h]
  CKeyboardLogicSingleton *retaddr; // [rsp+58h] [rbp+0h]
  CKeyboardLogicSingleton *v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = this;
  try
  {
    v3 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        363LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      IsRemovableKeyboard = CKeyboardLogicSingleton::IsRemovableKeyboard(retaddr, (const WCHAR *)a2, (bool *)&v22);
      v6 = retaddr;
      if ( IsRemovableKeyboard >= 0 )
      {
        if ( !(_BYTE)v22 )
          return 0LL;
        v7 = CSelectedInputMethodsData::RemoveInput(xmmword_1803E3050, (const unsigned __int16 *)a2 + 444);
        v8 = retaddr;
        if ( v7 >= 0 )
        {
          *((_BYTE *)a2 + 1409) = 0;
          memset_0(&v17, 0, 0x20uLL);
          v17 = 4;
          v19 = a2;
          v20 = lpString1;
          v18 = xmmword_1803E3060;
          SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
            v9,
            L"SystemSettings_Keyboard_Installed_Profiles_Collection",
            &v17,
            v10,
            -2LL);
          v12 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(v11);
          v13 = retaddr;
          if ( v12 >= 0 )
          {
            v14 = *((_QWORD *)xmmword_1803E3050 + 131) - *((_QWORD *)xmmword_1803E3050 + 130);
            if ( !(unsigned int)(v14 / 684) )
              SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
                v14,
                L"SystemSettings_Keyboard_AvailableLanguage",
                &v17,
                v5,
                *(_QWORD *)v16);
            return 0LL;
          }
LABEL_13:
          wil::details::in1diag3::Throw_Hr(
            v13,
            382LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
            (const char *)(unsigned int)v12);
          JUMPOUT(0x180041AAELL);
        }
LABEL_12:
        wil::details::in1diag3::Throw_Hr(
          v8,
          370LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_13;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      365LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)IsRemovableKeyboard);
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x187,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
