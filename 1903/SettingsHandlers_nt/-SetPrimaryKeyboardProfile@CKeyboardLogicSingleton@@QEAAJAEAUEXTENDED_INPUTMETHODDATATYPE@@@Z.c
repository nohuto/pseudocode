/*
 * XREFs of ?SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18012441C
 * Callers:
 *     ?Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801228E0 (-Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1801241E0 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801244AC (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::SetPrimaryKeyboardProfile(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int updated; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // rcx
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile(this, a2);
  v5 = updated;
  if ( updated >= 0 )
  {
    v8[1] = 0;
    v11 = 0LL;
    v9 = xmmword_180367FE0;
    v8[0] = 6;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v4,
      (__int64)L"SystemSettings_Keyboard_Installed_Profiles_Collection",
      (__int64)v8);
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v7,
      (__int64)L"SystemSettings_Keyboard_Other",
      (__int64)v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
}
