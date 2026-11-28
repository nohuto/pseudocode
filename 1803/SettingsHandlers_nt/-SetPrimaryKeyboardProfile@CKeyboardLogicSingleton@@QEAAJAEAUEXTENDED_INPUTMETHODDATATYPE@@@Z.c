/*
 * XREFs of ?SetPrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FB310
 * Callers:
 *     ?Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F99D0 (-Invoke@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSKeyboardNotification@@@Z @ 0x1800FB110 (-Notify@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSK.c)
 *     ?UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FB3A0 (-UpdatePrimaryKeyboardProfile@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::SetPrimaryKeyboardProfile(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int updated; // eax
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // rcx
  RTL_SRWLOCK *v7; // rcx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  struct EXTENDED_INPUTMETHODDATATYPE *v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = CKeyboardLogicSingleton::UpdatePrimaryKeyboardProfile(this, a2);
  v4 = updated;
  if ( updated >= 0 )
  {
    memset_0(&v8, 0, 0x20uLL);
    v9 = xmmword_180465CA0;
    v8 = 6;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v6,
      (__int64)L"SystemSettings_Keyboard_Installed_Profiles_Collection",
      (__int64)&v8);
    SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Notify(
      v7,
      (__int64)L"SystemSettings_Keyboard_Other",
      (__int64)&v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
}
