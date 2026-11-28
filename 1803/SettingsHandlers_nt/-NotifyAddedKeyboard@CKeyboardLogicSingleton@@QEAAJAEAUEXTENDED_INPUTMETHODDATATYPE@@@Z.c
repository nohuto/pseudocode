/*
 * XREFs of ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003A220
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800372C0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003980C (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1800FB110 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::NotifyAddedKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v9; // [rsp+38h] [rbp-20h]
  LPCWCH v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    memset_0(&v7, 0, 0x20uLL);
    v7 = 3;
    v9 = a2;
    v10 = lpString1;
    v8 = xmmword_180465CA0;
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v3,
      L"SystemSettings_Keyboard_Installed_Profiles_Collection",
      &v7);
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v4,
      L"SystemSettings_Keyboard_Add_Profile",
      &v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x166,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v5);
  }
  return result;
}
