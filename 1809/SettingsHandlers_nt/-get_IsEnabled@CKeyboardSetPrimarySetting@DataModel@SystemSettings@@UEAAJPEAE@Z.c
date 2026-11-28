/*
 * XREFs of ?get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180107F90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x1800415D0 (-IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::get_IsEnabled(WCHAR *this, bool *a2)
{
  int IsPrimaryKeyboard; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 1;
  IsPrimaryKeyboard = CKeyboardLogicSingleton::IsPrimaryKeyboard((CKeyboardLogicSingleton *)this, this + 108, &v7);
  v4 = IsPrimaryKeyboard;
  if ( IsPrimaryKeyboard >= 0 )
  {
    *a2 = !v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      468LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)IsPrimaryKeyboard);
    return v4;
  }
}
