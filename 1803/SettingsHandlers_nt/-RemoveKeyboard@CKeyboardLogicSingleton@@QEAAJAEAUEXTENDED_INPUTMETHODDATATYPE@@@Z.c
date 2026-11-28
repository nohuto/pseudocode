/*
 * XREFs of ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003A2D0
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F9900 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x18003A0E0 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800FAC9C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1800FB110 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 *     ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1802284F4 (-RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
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
  CKeyboardLogicSingleton *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rcx
  __int64 result; // rax
  int v15; // [rsp+28h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v17; // [rsp+38h] [rbp-20h]
  LPCWCH v18; // [rsp+40h] [rbp-18h]
  CKeyboardLogicSingleton *retaddr; // [rsp+58h] [rbp+0h]
  CKeyboardLogicSingleton *v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = this;
  try
  {
    v3 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        362LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      IsRemovableKeyboard = CKeyboardLogicSingleton::IsRemovableKeyboard(retaddr, (const WCHAR *)a2, (bool *)&v20);
      v6 = retaddr;
      if ( IsRemovableKeyboard >= 0 )
      {
        if ( !(_BYTE)v20 )
          return 0LL;
        v7 = CSelectedInputMethodsData::RemoveInput(xmmword_180465C90, (const unsigned __int16 *)a2 + 444);
        v8 = retaddr;
        if ( v7 >= 0 )
        {
          *((_BYTE *)a2 + 1409) = 0;
          memset_0(&v15, 0, 0x20uLL);
          v15 = 4;
          v17 = a2;
          v18 = lpString1;
          v16 = xmmword_180465CA0;
          SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
            v9,
            L"SystemSettings_Keyboard_Installed_Profiles_Collection",
            &v15);
          v11 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(v10);
          v12 = retaddr;
          if ( v11 >= 0 )
          {
            v13 = *((_QWORD *)xmmword_180465C90 + 131) - *((_QWORD *)xmmword_180465C90 + 130);
            if ( !(unsigned int)(v13 / 684) )
              SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
                v13,
                L"SystemSettings_Keyboard_AvailableLanguage",
                &v15);
            return 0LL;
          }
LABEL_13:
          wil::details::in1diag3::Throw_Hr(
            v12,
            381LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
            (const char *)(unsigned int)v11);
          JUMPOUT(0x18003A43ELL);
        }
LABEL_12:
        wil::details::in1diag3::Throw_Hr(
          v8,
          369LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_13;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v6,
      364LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)IsRemovableKeyboard);
    goto LABEL_12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x186,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
