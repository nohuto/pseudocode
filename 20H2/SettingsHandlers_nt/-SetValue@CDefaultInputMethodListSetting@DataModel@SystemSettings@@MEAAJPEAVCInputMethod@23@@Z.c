/*
 * XREFs of ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800C1F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800C6D10 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801EC940 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801EDCD0 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 */

int __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::SetValue(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SystemSettings::DataModel::CInputMethod *a2)
{
  int IsInputMethodOverrideSet; // eax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_WORD *)a2 )
    return CKeyboardLogicSingleton::SetKeyboardOverride(this, (const unsigned __int16 *)a2 + 256);
  v9 = 0;
  IsInputMethodOverrideSet = CSelectedInputMethodsData::IsInputMethodOverrideSet(&v9);
  v4 = IsInputMethodOverrideSet;
  if ( IsInputMethodOverrideSet >= 0 )
  {
    if ( v9 )
    {
      IsInputMethodOverrideSet = SetDefaultInputMethodAccordingToUserList();
      v4 = IsInputMethodOverrideSet;
      if ( IsInputMethodOverrideSet < 0 )
      {
        v5 = 325LL;
        goto LABEL_5;
      }
      v7 = SetInputMethodOverride(0LL);
      v4 = v7;
      if ( v7 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA5,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)(unsigned int)v7);
      if ( v4 < 0 )
      {
        v6 = (unsigned int)v4;
        v5 = 326LL;
        goto LABEL_6;
      }
    }
    return 0;
  }
  v5 = 321LL;
LABEL_5:
  v6 = (unsigned int)IsInputMethodOverrideSet;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
    (const char *)v6);
  return v4;
}
