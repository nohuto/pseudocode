/*
 * XREFs of ?ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ @ 0x180052518
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x18004F400 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FB088 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ @ 0x1801FBADC (-DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FBEEC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::ClearKeyboardOverride(CKeyboardLogicSingleton *this)
{
  int IsInputMethodOverrideSet; // ebx
  __int64 v2; // rdx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CKeyboardLogicSingleton *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  LOBYTE(v6) = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet((bool *)&v6);
  if ( IsInputMethodOverrideSet < 0 )
  {
    v2 = 321LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
      (const char *)(unsigned int)IsInputMethodOverrideSet,
      v4);
    return (unsigned int)IsInputMethodOverrideSet;
  }
  if ( (_BYTE)v6 )
  {
    IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
    if ( IsInputMethodOverrideSet < 0 )
    {
      v2 = 325LL;
      goto LABEL_3;
    }
    IsInputMethodOverrideSet = CSelectedInputMethodsData::DeleteInputMethodOverride();
    if ( IsInputMethodOverrideSet < 0 )
    {
      v2 = 326LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
