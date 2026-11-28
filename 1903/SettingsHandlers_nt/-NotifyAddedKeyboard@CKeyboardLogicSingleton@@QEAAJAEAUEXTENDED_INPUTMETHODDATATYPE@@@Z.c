/*
 * XREFs of ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800529E8
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18004E860 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180051F88 (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1801241E0 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::NotifyAddedKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-38h]
  _DWORD v9[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-28h]
  struct EXTENDED_INPUTMETHODDATATYPE *v11; // [rsp+38h] [rbp-20h]
  LPCWCH v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9[1] = 0;
  v9[0] = 3;
  v11 = a2;
  v12 = lpString1;
  v10 = xmmword_180367FE0;
  try
  {
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      this,
      L"SystemSettings_Keyboard_Installed_Profiles_Collection",
      v9,
      a4,
      -2LL);
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v4,
      L"SystemSettings_Keyboard_Add_Profile",
      v9,
      v5,
      v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x167,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v6);
  }
  return result;
}
