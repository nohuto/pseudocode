/*
 * XREFs of ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801FC0CC
 * Callers:
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800530FC (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FBB24 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 */

__int64 __fastcall CSelectedInputMethodsData::SetInputMethodOverride(CSelectedInputMethodsData *this, int a2)
{
  int InputMethod; // ebx
  __int64 v5; // rdx
  int v7; // eax
  const char *v8; // r9
  _BYTE v9[512]; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v10[528]; // [rsp+220h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  memset_0(v9, 0, 0x408uLL);
  InputMethod = CSelectedInputMethodsData::GetInputMethod((__int64)this, a2, 0, (__int64)v9);
  if ( InputMethod < 0 )
  {
    v5 = 153LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethod);
    return (unsigned int)InputMethod;
  }
  v7 = SetInputMethodOverride(v10);
  InputMethod = v7;
  if ( v7 >= 0 )
    InputMethod = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      252LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v7);
  if ( InputMethod < 0 )
  {
    v5 = 154LL;
    goto LABEL_3;
  }
  if ( (unsigned int)SetDefaultLayoutOrTip(v10, 2LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x9E,
             (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
             v8);
  else
    return 0LL;
}
