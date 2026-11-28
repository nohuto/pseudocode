/*
 * XREFs of ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003980C
 * Callers:
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F9900 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003A220 (-NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800FAC9C (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180228180 (-AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::AddKeyboard(
        CKeyboardLogicSingleton *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  const char *v6; // r9
  __int64 result; // rax
  CKeyboardLogicSingleton *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(this);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        335LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
    }
    else
    {
      v4 = CSelectedInputMethodsData::AddInput(xmmword_180465C90, (const unsigned __int16 *)a2 + 444);
      v5 = retaddr;
      if ( v4 >= 0 )
      {
        *((_BYTE *)a2 + 1409) = 1;
        CKeyboardLogicSingleton::NotifyAddedKeyboard(retaddr, a2);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v5,
      336LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)v4);
    JUMPOUT(0x180039891LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x157,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v6);
  }
  return result;
}
