/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x1801EC6F0
 * Callers:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FE9B4 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062120 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801EDD64 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023DEA0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(const WCHAR *this, const WCHAR *a2)
{
  char *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r14
  int v8; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rdx
  PCWSTR v11; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v5 = (char *)(this + 1);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, this + 1);
  v6 = v13[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a2);
  v7 = v14[0];
  v8 = -2147024769;
  if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
    || (v8 = WGITransformInputMethodsForLanguage(v7, v6, string), v8 < 0) )
  {
    v10 = 112LL;
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
  if ( !(unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
  {
    v8 = -2147467259;
    v10 = 114LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v11 = WindowsGetStringRawBuffer(string[0], 0LL);
  RemoveUserLanguageInputMethods(v5, 59LL, v11);
  CheckAndResetOverrideInputMethod(a2);
  v8 = 0;
LABEL_10:
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)v8;
}
