/*
 * XREFs of ?DeleteInputMethodOverride@CSelectedInputMethodsData@@SAJXZ @ 0x1801FAC18
 * Callers:
 *     ?ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ @ 0x180052048 (-ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 CSelectedInputMethodsData::DeleteInputMethodOverride(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SetInputMethodOverride(0LL);
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    165LL,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
