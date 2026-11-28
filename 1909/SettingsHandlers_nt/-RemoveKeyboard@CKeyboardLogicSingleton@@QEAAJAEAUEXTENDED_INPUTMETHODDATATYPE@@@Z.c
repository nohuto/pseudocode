/*
 * XREFs of ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180052F5C
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180123540 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180052D74 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180124A8C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x180124F10 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801FBF70 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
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
  __int64 v8; // r9
  wil::details::in1diag3 *v9; // rcx
  CKeyboardLogicSingleton *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rcx
  __int64 result; // rax
  int v15[2]; // [rsp+20h] [rbp-38h]
  _DWORD v16[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v18; // [rsp+38h] [rbp-20h]
  LPCWCH v19; // [rsp+40h] [rbp-18h]
  CKeyboardLogicSingleton *retaddr; // [rsp+58h] [rbp+0h]
  CKeyboardLogicSingleton *v21; // [rsp+60h] [rbp+8h] BYREF

  v21 = this;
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
      IsRemovableKeyboard = CKeyboardLogicSingleton::IsRemovableKeyboard(retaddr, (const WCHAR *)a2, (bool *)&v21);
      v6 = retaddr;
      if ( IsRemovableKeyboard >= 0 )
      {
        if ( !(_BYTE)v21 )
          return 0LL;
        v7 = CSelectedInputMethodsData::RemoveInput(xmmword_180368FD0, (const unsigned __int16 *)a2 + 444);
        v9 = retaddr;
        if ( v7 >= 0 )
        {
          *((_BYTE *)a2 + 1409) = 0;
          v16[1] = 0;
          v16[0] = 4;
          v18 = a2;
          v19 = lpString1;
          v17 = xmmword_180368FE0;
          SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
            retaddr,
            L"SystemSettings_Keyboard_Installed_Profiles_Collection",
            v16,
            v8,
            -2LL);
          v11 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(v10);
          v12 = retaddr;
          if ( v11 >= 0 )
          {
            v13 = *((_QWORD *)xmmword_180368FD0 + 131) - *((_QWORD *)xmmword_180368FD0 + 130);
            if ( !(unsigned int)(v13 / 684) )
              SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
                v13,
                L"SystemSettings_Keyboard_AvailableLanguage",
                v16,
                v5,
                *(_QWORD *)v15);
            return 0LL;
          }
LABEL_13:
          wil::details::in1diag3::Throw_Hr(
            v12,
            382LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
            (const char *)(unsigned int)v11);
          JUMPOUT(0x1800530BFLL);
        }
LABEL_12:
        wil::details::in1diag3::Throw_Hr(
          v9,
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
