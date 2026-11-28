/*
 * XREFs of ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180052D74
 * Callers:
 *     ?UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18004F5D8 (-UpdateRemovableState@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180052F5C (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180052C00 (-IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F34 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::IsRemovableKeyboard(
        CKeyboardLogicSingleton *this,
        const WCHAR *a2,
        bool *a3)
{
  CSelectedInputMethodsData *v5; // rax
  const char *v6; // r9
  CSelectedInputMethodsData *v7; // rbx
  CKeyboardLogicSingleton *v8; // rcx
  __int64 result; // rax
  int IsPrimaryKeyboard; // eax
  unsigned int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CKeyboardLogicSingleton *v13; // [rsp+50h] [rbp+8h] BYREF
  CSelectedInputMethodsData *v14; // [rsp+60h] [rbp+18h]

  v13 = this;
  *a3 = 1;
  try
  {
    v5 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v7 = v5;
    if ( v5 )
    {
      *(_BYTE *)v5 = 0;
      *((_QWORD *)v5 + 130) = 0LL;
      *((_QWORD *)v5 + 131) = 0LL;
      *((_QWORD *)v5 + 132) = 0LL;
      *((_WORD *)v5 + 262) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    v14 = v7;
    v8 = (CKeyboardLogicSingleton *)(*((_QWORD *)v7 + 131) - *((_QWORD *)v7 + 130));
    if ( (unsigned int)((__int64)v8 / 684) == 1 )
    {
      *a3 = 0;
      if ( v7 )
        CSelectedInputMethodsData::`scalar deleting destructor'(v7, (__int64)v8 / 684);
      result = 0LL;
    }
    else
    {
      IsPrimaryKeyboard = CKeyboardLogicSingleton::IsPrimaryKeyboard(v8, a2, (bool *)&v13);
      if ( IsPrimaryKeyboard < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          405LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)(unsigned int)IsPrimaryKeyboard);
        JUMPOUT(0x180052E70LL);
      }
      *a3 = (_BYTE)v13 == 0;
      if ( v7 )
        CSelectedInputMethodsData::`scalar deleting destructor'(v7, v11);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x199,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v6);
  }
  return result;
}
